#include <bits/stdc++.h>
using namespace std;

//another interface for observers
class ISubscriber{
    public:
    virtual void update()=0;
    virtual ~ISubscriber(){ };
};

//pure abstract class, (interface)
class IChannel{
public:
    virtual void Subscribe(ISubscriber *s)=0;
    virtual void Unsubscribe(ISubscriber *s)=0;
    virtual void notify()=0;
    virtual ~IChannel(){ }
};



//concrete class that override IChannel Interface;
class Channel: public IChannel{
    private:
    set<ISubscriber*> subscribers;
    string name;
    string latestVid;
    public:
    Channel(const string &name){
        this->name=name;
    }

    void Subscribe(ISubscriber *s)override{
        if(subscribers.count(s)==0){
            subscribers.insert(s);
        }
    }
    void Unsubscribe(ISubscriber *s)override{
        if(subscribers.count(s)==1)subscribers.erase(s);
    }

    //Notify all subscriber of the latest video
    void notify()override{
        for(auto i:subscribers){
            i->update();
        }
    }

    void uploadVid(const string& title){
        this->latestVid=title;
        cout<<title<<" Video Uploaded..."<<endl;
        notify();
    }

    string getVid(){
        return "Check the latest video: "+latestVid+" \n";
    }
};


//concrete observer class;
class Subscriber:public ISubscriber{
    private:
    string name;
    Channel* ch;
public:
    Subscriber(const string &name, Channel* c){
        this->name=name;
        this->ch=c;
    }
    void update()override{
        cout<<"Heyy "<<this->name<<" "<<this->ch->getVid();
    }
};

int main(){
Channel* ch=new Channel("Brawl Stars");

Subscriber* sh=new Subscriber("Shourya", ch);
Subscriber* rd=new Subscriber("Rudeus", ch);

//made them subscribe the channel
ch->Subscribe(sh);
ch->Subscribe(rd);

ch->uploadVid("Free Brawll Pass");
ch->Unsubscribe(rd);

ch->uploadVid("Free 10K gems");

}