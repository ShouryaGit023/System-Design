#include <bits/stdc++.h>
using namespace std;

class Notification{
    public:
    virtual void send(string t)=0;
    virtual ~Notification() = default;
};

class EmailNotification: public Notification{
    public:
    void send(string t) override{
        cout<<"Sending Email: "<<t<<endl;
    }
};

class SMSNotification: public Notification{
    public:
    void send(string t) override{
        cout<<"Sending SMS: "<<t<<endl;
    }
};

class PushNotification: public Notification{
    public:
    void send(string t) override{
        cout<<"Sending Push Notification: "<<t<<endl;
    }
};


class NotificationFactory{
    public:
    static Notification* create(string type){
        if(type=="EMAIL"){
            return new EmailNotification();
        }
        else if(type=="SMS"){
            return new SMSNotification();
        }
        else if(type=="PUSH"){
            return new PushNotification();
        }
        else return nullptr;
    }
};

int main() {

    Notification* n1 = NotificationFactory::create("EMAIL");
    Notification* n2 = NotificationFactory::create("SMS");
    Notification* n3 = NotificationFactory::create("PUSH");

    n1->send("Hello User!");
    n2->send("Your OTP is 1234");
    n3->send("You have a new message");

    delete n1;
    delete n2;
    delete n3;

    return 0;
}

//created everything asked in the question
