#ifndef ORDER_H
#define ORDER_H

#include <vector>
#include <string>
#include "FoodItem.h"
using namespace std;

class Order {
private:
    vector<pair<FoodItem, int>> items;
    float total;
    string status;

public:
    Order();

    void addItem(FoodItem item, int quantity);
    vector<pair<FoodItem, int>> getItems();
    float getTotal();
    string getStatus();
    void updateStatus(string s);

    void saveToFile(string username); 
};

#endif