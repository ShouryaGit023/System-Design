#include <bits/stdc++.h>
using namespace std;

class Http{
    private:
    string URL;   //req
    string method; 
    string header;  //req
    map<string,int> QueryParams;
    int timeout; //req

    Http(){ } // private constructor so no one can make object

    public:
    friend class HttpBuilder;

    void execute(){
        if(!URL.empty()){
            cout<<"URL: "<<URL<<endl;
        }
        if(!method.empty()){
            cout<<"Method: "<<method<<endl;
        }
        if(!header.empty()){
            cout<<"Header: "<<header<<endl;
        }
        if(timeout>=0){
            cout<<"Timeout: "<<timeout<<endl;
        }
    }

};

class HttpBuilder{
private: 
Http req;
public:
//all this acts like setter but better
HttpBuilder &withURL(const string &u){
    req.URL=u;
    return *this;
}
HttpBuilder &withMethod(const string &m){
    req.method=m;
    return *this;
}
HttpBuilder &withHeader(const string &h){
    req.header=h;
    return *this;
}
HttpBuilder &withQuery(const string &k,int val){
    req.QueryParams[k]=val;
    return *this;
}
HttpBuilder &withTimeout(const int &t){
    req.timeout=t;
    return *this;
}

Http build(){
    //validation 
    if(req.URL.empty()){
        throw runtime_error("URL cannot be empty");
    }
    return req;
}

};

//this is generally used method, make them already to provide convinient to the client
class HttpDirector{
    public:
    static Http createGetRequest(const string&s){
        return HttpBuilder()
               .withURL(s)
               .build();
    }
    static Http createJsonPost(const string&url, const string &json){
        return HttpBuilder()
               .withURL(url)
               .withMethod("POST")
               .withHeader(json)
               .build();
    }
};


int main(){
    // Http request= HttpBuilder()
    // .withURL("myurl.google.com")
    // .withHeader("hello")
    // .withMethod("POST")
    // .withTimeout(90)
    // .build();
    Http request=HttpDirector::createGetRequest("hello");

    request.execute();  ///gauranteed to be in a consistent state



}