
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

    return 0;
}