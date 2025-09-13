#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>
#include <map>

using namespace std;

class httprequest
{
private:
    string api;
    string timeout;
    string header;

    httprequest() {};

public:
    friend class httpbuilder;

    void excute()
    {
        cout << api << endl
             << timeout << endl
             << header;
    }
};

class httpbuilder
{

public:
    httprequest req;

    httpbuilder workapi(string s)
    {
        req.api = s;
        return *this;
    }
    httpbuilder worktime(string t)
    {
        req.timeout = t;
        return *this;
    }
    httpbuilder workheader(string h)
    {
        req.header = h;
        return *this;
    }
    httprequest build()
    {
        return req;
    }
};

int main()
{

    httprequest req = httpbuilder().worktime("abce").workheader("efgh").build();
    req.excute();

    return 0;
}