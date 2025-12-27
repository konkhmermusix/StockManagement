#include <iostream>
#include <vector>
using namespace std;

/*
    =========================
    Product Class
    =========================
*/
class Product {
private:
    int id;
    string name;
    int qty;
    float price;

public:
    Product(int i, string n, int q, float p) {
        id = i;
        name = n;
        qty = q;
        price = p;
    }

    int getId() {
        return id;
    }

    void setQty(int q) {
        qty = q;
    }

    void showInfo() {
        cout << "ID    : " << id << endl;
        cout << "Name  : " << name << endl;
        cout << "Qty   : " << qty << endl;
        cout << "Price : $" << price << endl;
    }
};

/*
    =========================
    Menu
    =========================
*/
void menu() {
    cout << "\n===== Stock Management System =====\n";
    cout << "1. Add Product\n";
    cout << "2. View Stock\n";
    cout << "3. Search Product\n";
    cout << "4. Update Quantity\n";
    cout << "0. Exit\n";
    cout << "Choose: ";
}

/*
    =========================
    Main Program
    =========================
*/
int main() {

    vector<Product> products;
    int choice;

    do {
        menu();
        cin >> choice;

        // Add Product
        if (choice == 1) {
            int id, qty;
            float price;
            string name;

            cout << "Product ID   : ";
            cin >> id;
            cin.ignore();

            cout << "Product Name : ";
            getline(cin, name);

            cout << "Quantity     : ";
            cin >> qty;

            cout << "Price        : ";
            cin >> price;

            products.push_back(Product(id, name, qty, price));
            cout << "? Product added successfully\n";
        }

        // View Stock
        else if (choice == 2) {
            cout << "\n--- Product List ---\n";
            for (int i = 0; i < products.size(); i++) {
                cout << "------------------\n";
                products[i].showInfo();
            }
        }

        // Search Product
        else if (choice == 3) {
            int searchId;
            cout << "Enter Product ID: ";
            cin >> searchId;

            bool found = false;
            for (int i = 0; i < products.size(); i++) {
                if (products[i].getId() == searchId) {
                    products[i].showInfo();
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "? Product not found\n";
            }
        }

        // Update Quantity
        else if (choice == 4) {
            int searchId, newQty;
            cout << "Enter Product ID: ";
            cin >> searchId;

            bool found = false;
            for (int i = 0; i < products.size(); i++) {
                if (products[i].getId() == searchId) {
                    cout << "Enter new quantity: ";
                    cin >> newQty;
                    products[i].setQty(newQty);
                    cout << "? Quantity updated\n";
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "? Product not found\n";
            }
        }

    } while (choice != 0);

    cout << "Program Ended.\n";
    return 0;
}

