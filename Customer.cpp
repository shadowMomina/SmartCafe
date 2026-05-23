#include "../include/Customer.h"
#include <iostream>

using namespace std;

Customer::Customer(string n, int id)
    : Person(n) {

    customerID = id;
}

void Customer::placeOrder(Order order) {

    orders.push_back(order);

    cout << "Order Placed!\n";
}

void Customer::showOrders() {

    cout << "Customer: "
         << name << endl;

    cout << "Total Orders: "
         << orders.size() << endl;
}