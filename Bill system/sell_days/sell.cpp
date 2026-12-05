#include <iostream>
using namespace std;

int main() {

    const int days = 7;

    int sales[days];

    // Input sales
    cout << "Enter sales of 7 days:\n";

    for(int i = 0; i < days; i++) {

        cout << "Day " << i + 1 << " sales: ";
        cin >> sales[i];
    }

    // Display sales
    cout << "\nSales Record:\n";

    for(int i = 0; i < days; i++) {

        cout << sales[i] << " ";
    }

    // Highest, Lowest, Total
    int highest = sales[0];
    int lowest = sales[0];
    int total = 0;
    int count = 0;

    for(int i = 0; i < days; i++) {

        total = total + sales[i];

        if(sales[i] > highest) {

            highest = sales[i];
        }

        if(sales[i] < lowest) {

            lowest = sales[i];
        }

        // Count sales greater than 5000
        if(sales[i] > 5000) {

            count++;
        }
    }

    // Average
    float average = total / 7.0;

    // Output results
    cout << "\n\nHighest Sale = " << highest;
    cout << "\nLowest Sale = " << lowest;
    cout << "\nTotal Sales = " << total;
    cout << "\nAverage Sales = " << average;

    // Search value
    int search;
    bool found = false;

    cout << "\n\nEnter sale amount to search: ";
    cin >> search;

    for(int i = 0; i < days; i++) {

        if(sales[i] == search) {

            found = true;
            break;
        }
    }

    if(found) {

        cout << "Sale amount exists in record.";
    }
    else {

        cout << "Sale amount not found.";
    }

    // Count > 5000
    cout << "\nDays with sales greater than 5000 = "
         << count;

    return 0;
}