#include <bits/stdc++.h>
using namespace std;

class Logger{
    private:
    static Logger* instance;
    Logger(){}
    // to prevent copying
    Logger(const Logger&) = delete;
Logger& operator=(const Logger&) = delete;
    public:
    static Logger* getInstance(){
        if(instance==nullptr){
            instance=new Logger();
        }
        return instance;
    }
    void log(string t){
        cout<<t<<endl;
    }
};
Logger* Logger::instance=nullptr;

int main() {
    Logger* logger1 = Logger::getInstance();
    Logger* logger2 = Logger::getInstance();

    logger1->log("Application started");
    logger2->log("User logged in");

    cout << (logger1 == logger2);
}

// req 1-5 done, 6 is left, as lock is not supported by my compiler but its easy apply Double Locking