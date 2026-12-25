#include <bits/stdc++.h>
using namespace std;

class Computer{
    private:
    string CPU;
    int RAM=-1; //to check it is updated or not
    string Storage;
    string GPU;
    string OS;
    
    Computer(){ }
    public:
    friend class ComputerBuilder;
    void showConfiguration(){
        cout<<"----Computer Configuration-----"<<endl;
        cout<<"CPU: "<<CPU<<endl;
        cout<<"RAM: "<<RAM<<"GB"<<endl;
        cout<<"Storage: "<<Storage<<endl;
        cout<<"GPU: "<<GPU<<endl;
        cout<<"OS: "<<OS<<endl;

    }
};

class ComputerBuilder{
    private:
    Computer comp;
    public:
    ComputerBuilder& setCPU(const string& c){
        comp.CPU=c;
        return *this;
    }
    ComputerBuilder& setRam(int r){
        comp.RAM=r;
        return *this;
    }
    ComputerBuilder& setStorage(const string& s){
        comp.Storage=s;
        return *this;
    }
    ComputerBuilder& setGPU(const string& s){
        comp.GPU=s;
        return *this;
    }
    ComputerBuilder& setOS(const string &s){
        comp.OS=s;
        return *this;
    }
    Computer build(){ //making ram and storage mandatory
        if(comp.RAM==-1 || comp.Storage.empty()){
            throw runtime_error("either ram or storage is not defined");
        }
        return comp;
    }

};

class ComputerDirector{
    private:
    ComputerBuilder cb;
    public:
    Computer buildBasic(){
        return cb.setCPU("i3").setGPU("Integrated").setOS("Windows").setRam(8).setStorage("SSD").build();
    }
    Computer buildGaming(){
        return cb.setCPU("i9").setGPU("Dedicated").setOS("Windows").setRam(32).setStorage("1TB SSD").build();
    }
    Computer buildDeveloper(){
        return cb.setCPU("Ryzen 7").setGPU("Integrated").setOS("Linux").setRam(16).setStorage("512GB SSD").build();
    }
};

int main(){
    Computer basic=ComputerDirector().buildBasic();
    Computer gaming=ComputerDirector().buildGaming();
    Computer dev=ComputerDirector().buildDeveloper();
    basic.showConfiguration();
    gaming.showConfiguration();
    dev.showConfiguration();
}

//will only introduce basic gaming and developer template