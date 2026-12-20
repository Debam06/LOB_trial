#include <cstdint>
#include <iostream>
#include <map>
#include <unordered_map>
#include <list>

using namespace std;

enum class Side
{
    Bid, Ask
};

using OrderId = uint64_t;
using Price = int64_t;
using Volume = int64_t;

struct Order
{   
    OrderId orderId;
    Side side;
    Price price;
    Volume volume;
};

class OrderBook
{
    map<Price, list<Order>, greater<>> bids;
    map<Price, list<Order>> asks;

public:
    void AddOrder(OrderId orderId, Side side, Price price, Volume volume);
};

void OrderBook::AddOrder(OrderId orderId, Side side, Price price, Volume volume)
{
    if (volume <= 0) return;

    list<Order>& level = (side == Side::Bid) ? bids[price] : asks[price];
    level.push_back({orderId, side, price, volume});
}

// yaha se karna hoga 
// mai bana ya nhi
