#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int id;
    string name;
    float price;
    int quantity;

public:

    // Constructor
    Product() {
        id = 0;
        name = "";
        price = 0;
        quantity = 0;
    }

    // Add Product Details
    void addProduct() {
        cout << "\nEnter Product ID: ";
        cin >> id;

        cout << "Enter Product Name: ";
        cin >> name;

        cout << "Enter Product Price: ";
        cin >> price;

        cout << "Enter Product Quantity: ";
        cin >> quantity;
    }

    // Display Product
    void displayProduct() {
        cout << "\nProduct ID: " << id;
        cout << "\nProduct Name: " << name;
        cout << "\nPrice: Rs. " << price;
        cout << "\nQuantity: " << quantity;
        cout << "\n----------------------\n";
    }

    // Search by ID
    int getID() {
        return id;
    }

    // Search by Name
    string getName() {
        return name;
    }

    // Update Product
    void updateProduct() {
        cout << "\nEnter New Price: ";
        cin >> price;

        cout << "Enter New Quantity: ";
        cin >> quantity;

        cout << "\nProduct Updated Successfully!\n";
    }

    // Calculate Product Value
    float getTotalValue() {
        return price * quantity;
    }
};

class Inventory {
private:
    Product products[100];
    int count;

public:

    // Constructor
    Inventory() {
        count = 0;
    }

    // Add Product
    void addProduct() {
        if (count >= 100) {
            cout << "\nInventory is Full!\n";
            return;
        }

        products[count].addProduct();
        count++;

        cout << "\nProduct Added Successfully!\n";
    }

    // Display All Products
    void displayAll() {
        if (count == 0) {
            cout << "\nNo Products Available!\n";
            return;
        }

        cout << "\n===== ALL PRODUCTS =====\n";

        for (int i = 0; i < count; i++) {
            products[i].displayProduct();
        }
    }

    // Search Product
    void searchProduct() {
        int id;
        cout << "\nEnter Product ID: ";
        cin >> id;

        for (int i = 0; i < count; i++) {
            if (products[i].getID() == id) {
                cout << "\nProduct Found!\n";
                products[i].displayProduct();
                return;
            }
        }

        cout << "\nProduct Not Found!\n";
    }

    // Search by Name
    void searchByName() {
        string name;

        cout << "\nEnter Product Name: ";
        cin >> name;

        for (int i = 0; i < count; i++) {
            if (products[i].getName() == name) {
                cout << "\nProduct Found!\n";
                products[i].displayProduct();
                return;
            }
        }

        cout << "\nProduct Not Found!\n";
    }

    // Update Product
    void updateProduct() {
        int id;

        cout << "\nEnter Product ID: ";
        cin >> id;

        for (int i = 0; i < count; i++) {
            if (products[i].getID() == id) {
                products[i].updateProduct();
                return;
            }
        }

        cout << "\nProduct Not Found!\n";
    }

    // Delete Product
    void deleteProduct() {
        int id;

        cout << "\nEnter Product ID: ";
        cin >> id;

        for (int i = 0; i < count; i++) {
            if (products[i].getID() == id) {

                for (int j = i; j < count - 1; j++) {
                    products[j] = products[j + 1];
                }

                count--;

                cout << "\nProduct Deleted Successfully!\n";
                return;
            }
        }

        cout << "\nProduct Not Found!\n";
    }

    // Total Inventory Value
    void totalValue() {
        float total = 0;

        for (int i = 0; i < count; i++) {
            total += products[i].getTotalValue();
        }

        cout << "\nTotal Inventory Value: Rs. "
             << total << endl;
    }
};

// Main Function
int main() {

    Inventory inventory;
    int choice;

    do {
        cout << "\n================================";
        cout << "\n   INVENTORY MANAGEMENT SYSTEM";
        cout << "\n================================";

        cout << "\n1. Add Product";
        cout << "\n2. Display All Products";
        cout << "\n3. Search Product by ID";
        cout << "\n4. Search Product by Name";
        cout << "\n5. Update Product";
        cout << "\n6. Delete Product";
        cout << "\n7. Total Inventory Value";
        cout << "\n8. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                inventory.addProduct();
                break;

            case 2:
                inventory.displayAll();
                break;

            case 3:
                inventory.searchProduct();
                break;

            case 4:
                inventory.searchByName();
                break;

            case 5:
                inventory.updateProduct();
                break;

            case 6:
                inventory.deleteProduct();
                break;

            case 7:
                inventory.totalValue();
                break;

            case 8:
                cout << "\nThank You for Using Our System!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while (choice != 8);

    return 0;
}
