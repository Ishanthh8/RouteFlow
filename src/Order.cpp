#include "Order.h"
#include <fstream>

Order::Order() {
    total = 0;
    status = "Preparing";
}

void Order::addItem(FoodItem item, int quantity) {
    items.push_back({item, quantity});
    total += item.price * quantity;
}

vector<pair<FoodItem, int>> Order::getItems() {
    return items;
}

float Order::getTotal() {
    return total;
}

string Order::getStatus() {
    return status;
}

void Order::updateStatus(string s) {
    status = s;
}

// UPDATED FUNCTION
void Order::saveToFile(string username) {
    ofstream file("orders.txt", ios::app);

    float subtotal = 0;

    file << "\n========== BILL ==========\n";
    file << "Customer: " << username << endl;

    for (auto &entry : items) {
        float price = entry.first.price;
        int qty = entry.second;
        float itemTotal = price * qty;

        subtotal += itemTotal;

        file << entry.first.name
             << " | Price: Rs." << price
             << " | Qty: " << qty
             << " | Subtotal: Rs." << itemTotal
             << endl;
    }

    float discount = (subtotal > 500) ? subtotal * 0.10 : 0;
    float gst = (subtotal - discount) * 0.05;
    float finalTotal = subtotal - discount + gst;

    file << "--------------------------\n";
    file << "Subtotal: Rs." << subtotal << endl;
    file << "Discount: Rs." << discount << endl;
    file << "GST: Rs." << gst << endl;
    file << "TOTAL: Rs." << finalTotal << endl;
    file << "==========================\n";

    file.close();
}