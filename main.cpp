#include <iostream>
#include <fstream>
#include <vector>

#include "../include/MenuItem.h"
#include "../include/Order.h"
#include "../include/Customer.h"
#include "../include/Staff.h"

using namespace std;

void saveMenu(vector<MenuItem>& menu) {

    ofstream file("data/menu.txt");

    if(!file) {
        cout << "File Error!\n";
        return;
    }

    for(MenuItem item : menu) {

        file << item.getName() << ","
             << item.getPrice() << ","
             << item.getCategory() << endl;
    }

    file.close();
}

int main() {

    try {

        vector<MenuItem> menu;

        menu.push_back(MenuItem("Coffee", 350, "Drinks"));
        menu.push_back(MenuItem("Burger", 700, "Fast Food"));
        menu.push_back(MenuItem("Cake", 500, "Desserts"));

        saveMenu(menu);

        cout << "MENU:\n";

        for(MenuItem item : menu) {
            item.display();
        }

        Order order;

        order.addItem(menu[0], 2);
        order.addItem(menu[1], 1);

        order.displayReceipt();

        Customer c1("Momina", 101);

        c1.placeOrder(order);

        c1.showOrders();

        Staff s1("Ali");

        s1.manageMenu();

    }
    catch(exception &e) {

        cout << "Error: "
             << e.what() << endl;
    }

    return 0;
}
string searchName = "Coffee";

for(MenuItem item : menu) {

    if(item.getName() == searchName) {

        cout << "Found Item:\n";
        item.display();
    }
}
cout << "\nDrinks Category:\n";

for(MenuItem item : menu) {

    if(item.getCategory() == "Drinks") {

        item.display();
    }
}