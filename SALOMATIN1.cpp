#include <iostream>
using namespace std;

int main() {
    double price, quantity, total;
    cout << "Enter price: ";
    cin >> price;
    cout << "Enter quantity: ";
    cin >> quantity;
    total = price * quantity;
    cout << "Total cost: " << total << endl;
    return 0;
}