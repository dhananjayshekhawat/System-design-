#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;
class command
{
public:
    virtual void execute() = 0;
    virtual void undo() = 0;
};
class remote
{
public:
    vector<command *> cmd;
    vector<bool> check;
    remote(int n)
    {
        cmd = vector<command *>(n, nullptr);
        check = vector<bool>(n, false);
    }

    void setcommand(int i, command *cmd1)
    {
        cmd[i] = cmd1;
    }
    void getcommand(int i)
    {
        if (check[i] == false)
        {
            cmd[i]->execute();
            check[i] = true;
        }
        else
        {
            cmd[i]->undo();
            check[i] = false;
        }
    }
};

class light
{
public:
    void on()
    {
        cout << "Light is ON";
    }
    void off()
    {
        cout << "Light is OFF";
    }
};

class lightcommand : public command
{
public:
    light *li;
    lightcommand()
    {
        li = new light();
    }
    void execute() override
    {
        li->on();
    }
    void undo() override
    {
        li->off();
    }
};

int main()
{
    remote *RM = new remote(3);
    command *LG = new lightcommand();
    RM->setcommand(0, LG);
    RM->getcommand(0);
    RM->getcommand(0);
    return 0;
}