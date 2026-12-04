#include <iostream>
using namespace std;

int main() {
    double n;
    cin >> n;

    int integerPart = (int)n;
    double decimalPart = n - integerPart;

    if(decimalPart == 0)
        cout<<"int "<<integerPart;
    else
        cout<<"float "<<integerPart << " " <<decimalPart;

    return 0;
}