#include <iostream>
#include <fstream>
#include "FoodItem.h"
#include "Order.h"
#include "User.h"
#include "Customer.h"
#include "DeliveryAgent.h"

using namespace std;

// Implementations
User::User(string n) {
    name = n;
}

Customer::Customer(string n) : User(n) {}

string Customer::placeOrder() {
    return name + " placed the order.";
}

DeliveryAgent::DeliveryAgent(string n) {
    name = n;
}

string DeliveryAgent::deliverOrder(Order &o) {
    o.updateStatus("Out for Delivery");
    o.updateStatus("Delivered");
    return name + " delivered the order.";
}

// Show history
void showHistory() {
    ifstream file("orders.txt");
    string line;

    cout << "\n--- Order History ---\n";
    while (getline(file, line)) {
        cout << line << endl;
    }
}

int main() {
    string username;
    cout << "Enter your name: ";
    cin >> username;

    Customer user(username);
    Order order;

    // Menu items
    FoodItem f1("Pizza", 200);
    FoodItem f2("Burger", 120);
    FoodItem f3("Pasta", 150);
    FoodItem f4("Fries", 80);
    FoodItem f5("Coke", 50);
    FoodItem f6("Sandwich", 100);

    int choice, qty;

    do {
        cout << "\n------ MENU ------\n";
        cout << "1. Pizza      (Rs.200)\n";
        cout << "2. Burger     (Rs.120)\n";
        cout << "3. Pasta      (Rs.150)\n";
        cout << "4. Fries      (Rs.80)\n";
        cout << "5. Coke       (Rs.50)\n";
        cout << "6. Sandwich   (Rs.100)\n";
        cout << "-------------------\n";
        cout << "7. Place Order\n";
        cout << "8. View History\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 6) {
            cout << "Enter quantity: ";
            cin >> qty;

            if (qty <= 0) {
                cout << "Invalid quantity!\n";
                continue;
            }
        }

        switch (choice) {
        case 1: order.addItem(f1, qty); break;
        case 2: order.addItem(f2, qty); break;
        case 3: order.addItem(f3, qty); break;
        case 4: order.addItem(f4, qty); break;
        case 5: order.addItem(f5, qty); break;
        case 6: order.addItem(f6, qty); break;

        case 7: {
            cout << "\n========== BILL ==========\n";
            cout << "Customer: " << username << endl;

            float subtotal = 0;

            for (auto &entry : order.getItems()) {
                float price = entry.first.price;
                int qty = entry.second;
                float itemTotal = price * qty;

                subtotal += itemTotal;

                cout << entry.first.name
                     << " | Price: Rs." << price
                     << " | Qty: " << qty
                     << " | Subtotal: Rs." << itemTotal
                     << endl;
            }

            float discount = (subtotal > 500) ? subtotal * 0.10 : 0;
            float gst = (subtotal - discount) * 0.05;
            float finalTotal = subtotal - discount + gst;

            cout << "--------------------------\n";
            cout << "Subtotal: Rs." << subtotal << endl;
            cout << "Discount: Rs." << discount << endl;
            cout << "GST (5%): Rs." << gst << endl;
            cout << "TOTAL AMOUNT: Rs." << finalTotal << endl;
            cout << "==========================\n";

            DeliveryAgent d1("Ravi");
            cout << d1.deliverOrder(order) << endl;

            cout << "Status: " << order.getStatus() << endl;

            order.saveToFile(username);
            order = Order();
            break;
        }

        case 8:
            showHistory();
            break;

        case 0:
            cout << "Thank you!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}