#include <bits/stdc++.h>
using namespace std;


//simple factory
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

class BurgerFactor{
    public:
    Burger* createBurger(string type){
        if(type=="Basic")return new BasicBurger;
        if(type=="Standard")return new StandardBurger;
        if(type=="Premium")return new PremiumBurger;
        cout<<"Invalid Burger"<<endl;
         return nullptr;
    }
};
int main(){
    string t="Standard";
    BurgerFactor* myBurgerF=new BurgerFactor;
    Burger* myBurger=myBurgerF->createBurger(t);
    myBurger->prepare();
}