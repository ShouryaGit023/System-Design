#include <bits/stdc++.h>
#include <mutex>
using namespace std;

//Before Change
class Singleton{
public:
Singleton(){ // the basic constructor
    cout<<"Singleton constrcutor is called"<<endl;
}
};

//After Change
class SingletonUpdated{
    private:
    static SingletonUpdated* instance; // variable ptr to point to constructor
    //typed static so it can be called without creating the object of this class
    // static mutex mtx;
    SingletonUpdated(){
        cout<<"Singleton constructor is called"<<endl;
    }
    public:
    static SingletonUpdated* getInstance(){
        if(instance==nullptr){
            // lock_guard<mutex> lock(mtx); //lock for thread safety;
            if(instance==nullptr){// double locking

                instance=new SingletonUpdated();
            }
        }
        return instance;
    }
};
SingletonUpdated* SingletonUpdated::instance=nullptr; // this is how static variable are initiated in c++
// mutex SingletonUpdated::mtx;


int main(){
//initial case
 Singleton* p1=new Singleton();
 Singleton* p2=new Singleton();

 // 2 ptr are made and they both are diff
 cout<<(p1==p2)<<endl; //this return false;

 //how to prevent creation of multiple instance/object
 // make the constructor private and some other modification
 SingletonUpdated* n1=SingletonUpdated::getInstance();
 SingletonUpdated* n2=SingletonUpdated::getInstance();

 cout<<(n1==n2)<<endl;

 //now after the change, The pointer is pointing to same object and the method is called only once





}