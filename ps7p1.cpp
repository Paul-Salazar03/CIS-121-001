//
//  Project CIS 121
//
//  Created by Paul Salazar on 1/10/26.
//
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double quantity, price, ext_price, discount_amount, discounted_price;
    double total_discounted_prices = 0.0;
    
    cout << "Enter quantity (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> quantity;
    cout << "Enter price (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> price;

    while (!cin.eof()) {
    ext_price = quantity * price;
    
    if (quantity > 1000)
        discount_amount = ext_price * 0.10;
    else
        discount_amount = 0.0;
    
    discounted_price = ext_price - discount_amount;

    total_discounted_prices = total_discounted_prices + discounted_price;
    
    cout << setprecision(2) << fixed;
    cout << "Quantity:          " << quantity << endl;
    cout << "Price:            $" << price << endl;
    cout << "Extended Price:   $" << ext_price << endl;
    cout << "Discount amount:  $" << discount_amount << endl;
    cout << "Discounted price: $" << discounted_price << endl;
   
        
    cout << "Enter quantity (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> quantity;
    cout << "Enter price (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> price;
    }

    cout << setprecision(2) << fixed;
    cout << "Total of all discounted prices: $" << total_discounted_prices << endl;

    return 0;
}
