#ifndef CUSTOMER_H
#define CUSTOMER_H

#include "../include/Person.h"
#include "../include/Order.h"

class Customer : public Person {

private:
    int customerID;
    vector<Order> orders;

public:
    Customer(string n, int id);

    void placeOrder(Order order);

    void showOrders();
};

#endif