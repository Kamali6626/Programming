 #include <iostream>
#include <cmath>
using namespace std;
int main() {
    // double a, b;
    // cin >> a >> b;

    // double result = a / b;

    // cout << "floor " << a << " / " << b << " = " <<floor(result) <<endl;
    // cout << "ceil "  << a << " / " << b << " = " <<ceil(result) <<endl;
    // cout << "round " << a << " / " << b << " = " <<round(result) <<endl;

    // return 0;


    // int a,b;
    // cin>>a>>b;
    // if(a%2==0 && b%2==0)
    // cout<<"multiples";
    // else
    // cout<<"no multiples";

   int a,b,c,max,min;
    cin >> a >> b >> c;

    
    if(a<=b && a<=c)
        min = a;
    else if(b<=a && b<=c)
        min = b;
    else
        min = c;

    
    if(a>=b && a>=c)
        max = a;
    else if(b>=a && b>=c)
        max = b;
    else
        max = c;

    cout << min << " " << max;
}