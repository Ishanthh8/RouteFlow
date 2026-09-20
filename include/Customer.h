#ifndef CUSTOMER_H
#define CUSTOMER_H

#include "User.h"
using namespace std;

class Customer : public User {
public:
    Customer(string n);
    string placeOrder();
};

#endif