#include "FoodItem.h"
using namespace std;

FoodItem::FoodItem(string n, float p) {
    name = n;
    price = p;
}

string FoodItem::getDetails() {
    return name + " - Rs." + to_string((int)price);
}