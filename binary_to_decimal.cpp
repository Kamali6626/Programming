#include<iostream>
using namespace std;
int main(){


   //Binary To Decimal
// cout<<"Binary To Decimal: ";
//  int num,rem=0,mul=1;
//     cin>>num;
//     int ans=0;
//     while(num>0){
//         rem=num%10;
//         num=num/10;
//         ans=rem*mul+ans;
//         mul=mul*2;
//     }
//    cout<<ans;

    // Decimal to Binary 
cout<<"Decimal to Binary  : ";
    int num,rem=0,mul=1;
    cin>>num;
    int ans=0;
    while(num>0){
        rem=num%2;
        num=num/2;
        ans=rem*mul+ans;
        mul=mul*10;
    }
   cout<<ans;




    // Binary To Octal
// cout<<"Decimal To Octal: ";
//  int num,rem=0,mul=1;
//     cin>>num;
//     int ans=0;
//     while(num>0){
//         rem=num%8;
//         num=num/8;
//         ans=rem*mul+ans;
//         mul=mul*10;
//     }
//    cout<<ans;

}