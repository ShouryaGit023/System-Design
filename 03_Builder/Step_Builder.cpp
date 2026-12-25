#include <bits/stdc++.h>
using namespace std;

class HttpRequest{
    private:
    string url;
    string method;
    map<string,string> headers;
    map<string,string> queryParams;
    string body;
    int timeout;

    HttpRequest(){};

    public:
    friend HttpRequestStepBuilder;

    //method to execute the Http request
    void execute(){
        cout<<"executing "<<method<<" request to "<< url<<endl;
        if(!queryParams.empty()){
            cout<<"Query Params: "<<endl;
            for(auto i:queryParams){
                cout<<i.first<<" "<<i.second<<endl;
            }
        }
        cout<<"Headers: "<<endl;
        for(auto i:headers){
            cout<<i.first<<" "<<i.second<<endl;
        }
        if(!body.empty())cout<<"Body: "<<body<<endl;
        cout<<"Timeout: "<<timeout<<endl;
        cout<<"Request executed successfully! "<<endl;
    }
};
//forward declaration so i can use them now and declare later on
class MethodStep;
class HeaderStep;
class OptionalStep;

//the following will be abstract class that will be inherited by StepBuilder
class UrlStep{
public: //this returns the next class pointer
virtual MethodStep& withUrl(const string &url)=0;
};
class MethodStep{
    public:
    virtual HeaderStep& withMethod(const string &method)=0;
};
class HeaderStep{
    public:
    //this gives ref to optional step that also contains the build method
    virtual OptionalStep& withHeader(string key, string value)=0;
};

class OptionalStep{
    public:
    virtual ~OptionalStep(){}
    //all the following return this object only as it also contains build and this is optional
    virtual OptionalStep& withBody(const string&body)=0;
    virtual OptionalStep& withTimeout(int timeout)=0;
    virtual HttpRequest& build()=0;
};


class HttpRequestStepBuilder: // this inherits all above req and optional class
    public UrlStep,
    public MethodStep,
    public HeaderStep,
    public OptionalStep{
        private:
        HttpRequest req;
        public:
        //define the virtual method;
        MethodStep& withUrl(const string &url)override{
            req.url=url;
            return *this;
        }
        HeaderStep& withMethod(const string &m)override{
            req.method=m;
            return *this;
        }
        OptionalStep& withHeader(string key,string val)override{
            req.headers[key]=val;
        }
        OptionalStep& withBody(const string& b)override{
            req.body=b;
            return *this;
        }
        OptionalStep& withTimeout(int t)override{
            req.timeout=t;
            return *this;
        }
        HttpRequest& build()override{
            return req;

        }
        static UrlStep& getBuilder() {
    return *(new HttpRequestStepBuilder());
}
};
int main(){
    
}