#ifndef DELIVERYAGENT_H
#define DELIVERYAGENT_H

#include <string>
#include "Order.h"
using namespace std;

class DeliveryAgent {
    string name;

public:
    DeliveryAgent(string n);
    string deliverOrder(Order &o);
};

#endif