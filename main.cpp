// Keshav Yanamandra
// COMSC-210-5293, Fall 2026
// Lab 40 

#include <string>
#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

//struct for the product item
struct Product {
    string sku;
    string name;
    string category;
    double price;
    int stock;
};

void menu();

int main() {

    vector<Product> products;

    ifstream fin("products.txt");

    if (!fin) {
        cout << "Error opening file" << endl;
        return 1;
    }

    Product p;

    // read products from file
    while (fin >> p.sku >> p.category >> p.price >> p.stock) {
        fin.ignore();
        getline(fin, p.name);
        products.push_back(p);
    }
    fin.close();

    cout << "Products loaded: " << products.size() << endl;

    int choice = 0;

    // menu loop to display menu
    while (choice != 9) {
        menu();

        if (!(cin >> choice)){
            break;
        }

        // browse all products
        if (choice == 1) {

            for (unsigned int i =0; i < products.size(); i++){
                cout << products[i].sku << " ";
                cout << products[i].name << " ";
                cout << products[i].category << " ";
                cout << products[i].price <<" ";
                cout << products[i].stock << endl;
            }
        }
        else if(choice >= 2 && choice <= 8){
            cout << "Coming soon" << endl;
        }

        else if (choice == 9){
            cout << "Exiting program" << endl;
        }
        else {
            
            cout << "Invalid choice" << endl;
        }
    }

    return 0;
}

// this function displays the menu options
void menu() {

    cout << endl;
    cout << "1. Browse all products " << endl;
    cout << "2. Browse by category" << endl;
    cout << "3. Add to cart" << endl;
    cout << "4. Change quantity in cart" << endl;
    cout << "5. Remove from cart" << endl;
    cout << "6. View cart and total" << endl;
    cout << "7. Checkout " << endl;
    cout << "8. View order history" << endl;
    cout << "9. Exit" << endl;
    cout << "Enter choice: ";
}