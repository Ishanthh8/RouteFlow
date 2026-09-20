#ifndef FOODITEM_H
#define FOODITEM_H

#include <string>
using namespace std;

class FoodItem {
public:
    string name;
    float price;

    FoodItem(string n, float p);
    string getDetails();
};

#endif