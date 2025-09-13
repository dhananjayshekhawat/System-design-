// class call hone se phele he class bana de , ye expensive hota hai manlo agar abhi vo object call he nahe hua to mene faltu he memory waste kar de
#include <iostream>
#include <mutex>

using namespace std;

class Singleton
{
private:
    static Singleton *instance;

    Singleton()
    {
        cout << "Singleton Constructor Called!" << endl;
    }

public:
    static Singleton *getInstance()
    {
        return instance;
    }
};

// Initialize static members
Singleton *Singleton::instance = new Singleton();

int main()
{
    Singleton *s1 = Singleton::getInstance();
    Singleton *s2 = Singleton::getInstance();

    cout << (s1 == s2) << endl;
}