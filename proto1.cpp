#include <iostream>
#include <string>
#include <chrono>
using namespace std;

void getTime() 
{
    long long msec = chrono::duration_cast<chrono::milliseconds>(chrono::system_clock::now().time_since_epoch()).count();

    msec += (5*3600 + 30*60) * 1000;

    int h = (msec/3600000) % 24;
    int m = (msec/60000) % 60;
    int s = (msec/1000) % 60;
    int ms = msec % 1000;

    cout << h << ":" << m << ":" << s << "." << ms << ' ';
}

struct Order
{   
    int orderId;
    string MPID;
    int Total;
    int Shares;
    string order_type;
    double price;
};

void displayOrder(const Order& o) 
{
    getTime();
    cout << o.orderId << ' ' << o.MPID << ' ' << o.Total << ' '
         << o.Shares << ' ' << o.order_type << ' ' << o.price << '\n';
}

int main() 
{
    Order o{};
    o.orderId = 101;
    o.MPID = "NSDQ";
    o.Total = 10;
    o.Shares = 10;
    o.order_type = "BID";
    o.price = 176.94;

    displayOrder(o);

    return 0;
}