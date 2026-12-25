#include <bits/stdc++.h>
using namespace std;

class Computer{
    private:
    string CPU;
    int RAM;
    string Storage;
    string GPU;
    string OS;
    
    Computer(){ }
    public:
    friend class ComputerStepBuilder;
    void showConfiguration(){
        cout<<"----Computer Configuration-----"<<endl;
        cout<<"CPU: "<<CPU<<endl;
        cout<<"RAM: "<<RAM<<"GB"<<endl;
        cout<<"Storage: "<<Storage<<endl;
        cout<<"GPU: "<<GPU<<endl;
        cout<<"OS: "<<OS<<endl;

    }
};
//forward declaration
class StorageStep;
class RamStep;
class OptionalStep;

//made cpu, ram and storage madatory;
class CPUStep{
    public:
    virtual StorageStep& setCPU(const string &c)=0;
};
class StorageStep{
    public:
    virtual RamStep& setStorage(const string &s)=0;
};
class RamStep{
    public:
    virtual OptionalStep& setRam(int r)=0;
};
class OptionalStep{
    public:
    virtual OptionalStep& setGPU(const string&s)=0;
    virtual OptionalStep& setOS(const string &s)=0;
    virtual Computer& build()=0;
};


class ComputerStepBuilder:
public CPUStep,
public RamStep,
public StorageStep,
public OptionalStep{
    private:
    Computer comp;
    public:
    StorageStep& setCPU(const string& c)override{
        comp.CPU=c;
        return *this;
    }
    RamStep& setStorage(const string& s)override{
        comp.Storage=s;
        return *this;
    }
    OptionalStep& setRam(int r)override{
        comp.RAM=r;
        return *this;
    }
    OptionalStep& setGPU(const string& s)override{
        comp.GPU=s;
        return *this;
    }
    OptionalStep& setOS(const string &s)override{
        comp.OS=s;
        return *this;
    }
    Computer& build()override{ 
        return comp;
    }
    static CPUStep& getStep(){ //this is done in this way to prevent memory management issue
        static ComputerStepBuilder builder;
        return builder;
    }

};

int main(){
    Computer basic=ComputerStepBuilder::getStep()
                   .setCPU("i7")
                   .setStorage("512GB SSD")
                   .setRam(32)
                   .build();

    basic.showConfiguration();
}