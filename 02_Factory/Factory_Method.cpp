#include <bits/stdc++.h>
using namespace std;



class Burger{
    public:
    virtual void prepare()=0; // pure virtual function
    virtual ~Burger(){} // virtual destructor
};

class BasicBurger: public Burger{
    public:
    void prepare() override{
        cout<<"Preparing basic burger"<<endl;
    }
};
class StandardBurger: public Burger{
    public: 
    void prepare() override{
        cout<<"Preparing Standard Burger"<<endl;
    }
};
class PremiumBurger: public Burger{
    public: 
    void prepare() override{
        cout<<"Preparing Premium Burger"<<endl;
       
    }
};
class BasicWheatBurger: public Burger{
    public:
    void prepare() override{
        cout<<"Preparing basic wheat burger"<<endl;
    }
};
class StandardWheatBurger: public Burger{
    public: 
    void prepare() override{
        cout<<"Preparing Standard wheat Burger"<<endl;
    }
};
class PremiumWheatBurger: public Burger{
    public: 
    void prepare() override{
        cout<<"Preparing Premium wheat Burger"<<endl;
       
    }
};

//here this is also virtual
class BurgerFactor{
    public:
    virtual Burger*  createBurger(string t)=0;
};

//its diff type inherits this
class SBurger : public BurgerFactor{
    public:
    Burger* createBurger(string t) override{
        if(t=="Basic")return new BasicBurger;
        if(t=="Standard")return new StandardBurger;
        if(t=="Premium")return new PremiumBurger;
        cout<<"Invalid Burger"<<endl;
         return nullptr;
    
    }
};

class WBurger : public BurgerFactor{
    public:
    Burger* createBurger(string t) override{
        if(t=="Basic")return new BasicWheatBurger;
         if(t=="Standard")return new StandardWheatBurger;
        if(t=="Premium")return new PremiumWheatBurger;
        cout<<"Invalid Burger"<<endl;
         return nullptr;
    
    }

};

int main(){
    string t="Standard";
    BurgerFactor* myBurgerF=new WBurger;
    Burger* myBurger=myBurgerF->createBurger(t);
    myBurger->prepare();
}