// Program Name: Currency Converter
// Purpose: Displays a list of currencies to convert from
// Author: Laila LeBean
// Date Last Modified: 07/31/2025

#include <iostream>
#include <iomanip>
using namespace std;

// Currency conversion rates to USD (example rates)
const double rates[5][5] = {
    {1.0, 0.93, 1.08, 0.79, 93.52}, // From USA
    {1.07, 1.0, 1.16, 0.85, 100.23}, // From Italy
    {0.93, 0.86, 1.0, 0.73, 86.5}, // From France
    {1.26, 1.18, 1.37, 1.0, 118.6}, // From England
    {0.011, 0.010, 0.012, 0.0084, 1.0} // From Russia
};

void displayMenu() {
    cout << "Select currency:\n";
    cout << "1- USA\n";
    cout << "2- Italy\n";
    cout << "3- France\n";
    cout << "4- England\n";
    cout << "5- Russia\n";
    cout << "6- Exit\n";
}

string getCurrencyName(int choice) {
    switch (choice) {
        case 1: return "USA";
        case 2: return "Italy";
        case 3: return "France";
        case 4: return "England";
        case 5: return "Russia";
        default: return "Unknown";
    }
}

int main() {
    int fromCurrency, toCurrency;
    double amount;

    cout << fixed << setprecision(2);

    while (true) {
        // Convert from
        cout << "\nSelect currency to convert from:\n";
        displayMenu();
        cout << "Your choice: ";
        cin >> fromCurrency;

        if (fromCurrency == 6) {
            cout << "Exiting program.\n";
            break;
        }

        if (fromCurrency < 1 || fromCurrency > 5) {
            cout << "Invalid selection. Please try again.\n";
            continue;
        }

        //Convert to
        cout << "\nSelect currency to convert to:\n";
        displayMenu();
        cout << "Your choice: ";
        cin >> toCurrency;

        if (toCurrency == 6) {
            cout << "Exiting program.\n";
            break;
        }

        if (toCurrency < 1 || toCurrency > 5) {
            cout << "Invalid selection. Please try again.\n";
            continue;
        }

        // Amount input
        cout << "\nEnter the amount to convert: ";
        cin >> amount;

        if (amount < 0) {
            cout << "Amount cannot be negative. Please try again.\n";
            continue;
        }

        // Perform conversion
        double converted = amount * rates[fromCurrency - 1][toCurrency - 1];

        cout << "\nConversion amount from " << getCurrencyName(fromCurrency)
             << " to " << getCurrencyName(toCurrency) << ": "
             << converted << endl;
    }

    return 0;
}