#include <bits/stdc++.h>
using namespace std;

class Walkable{ //interface for walk
    public:
    virtual void walk()=0;
    virtual ~Walkable() {}
};
//Concrete class for walk;
class NormalWalk: public Walkable{
    public:
    void walk() override{
        cout<<"Normal Walk..."<<endl;
    }
};
class NoWalk : public Walkable{
    public: 
    void walk() override{
        cout<<"Cannot walk..."<<endl;
    }
};

class Flyable{
    public:
    virtual void fly()=0;
    virtual ~Flyable(){ }
};
class NoFly: public Flyable{
    public:
    void fly()override{
        cout<<"Cannot Fly..."<<endl;
    }
};
 class JetFly: public Flyable{
    void fly()override{
        cout<<"Flying with Jet..."<<endl;
    }
 };


 class Talkable{
    public:
    virtual void talk()=0;
    virtual ~Talkable(){ }
 };
class HindiTalk:public Talkable{
    void talk()override{
        cout<<"talking in hindi..."<<endl;

    }
};
class NoTalk: public Talkable{
    void talk()override{
        cout<<"cannot talk ...."<<endl;
    }
};


//creating a robot base class
class Robot{
protected:
Walkable* walkFeature;
Talkable* talkFeature;
Flyable* flyFeature;

public:
    Robot(Walkable* w,Talkable* t, Flyable* f){
        this->walkFeature=w;
        this->flyFeature=f;
        this->talkFeature=t;
    }

    void walk(){
        walkFeature->walk();
    }
    void fly(){
        flyFeature->fly();
    }
    void talk(){
        talkFeature->talk();
    }
    virtual void projection()=0; //abstract mehtod for subclasses;
};


//concrete robot class;
class CompanionRobot: public Robot{
    public:
    CompanionRobot(Walkable* w,Talkable* t, Flyable* f): Robot(w,t,f){}
    void projection()override{
        cout<<"Displaying Companion Features"<<endl;
    }
};

class WorkerRobot: public Robot{
    public:
    WorkerRobot(Walkable* w,Talkable* t, Flyable* f): Robot(w,t,f){}
    void projection()override{
        cout<<"Displaying Worker Features"<<endl;
    }
};

class FlyableRobot: public Robot{
    public:
    FlyableRobot(Walkable* w,Talkable* t, Flyable* f): Robot(w,t,f){}
    void projection()override{
        cout<<"Displaying Flyable Features"<<endl;
    }
};



int main(){
Robot *r1=new CompanionRobot(new NormalWalk(),new HindiTalk(), new NoFly);
Robot *r2= new WorkerRobot(new NormalWalk(), new HindiTalk(), new JetFly());
Robot *r3= new FlyableRobot(new NoWalk(), new NoTalk(), new JetFly());

r1->walk();
r1->fly();
r1->talk();
r1->projection();
cout<<"----------------------------"<<endl;

r2->walk();
r2->fly();
r2->talk();
r2->projection();
cout<<"------------------------------"<<endl;

r3->walk();
r3->fly();
r3->talk();
r3->projection();
}