#include<iostream>
using namespace std;
int main(){
   int num1,num2;
   cout<<"Enter a month(1-12) : ";
   cin>>num1;
    cout<<"Enter a year : ";
   cin>>num2;
   if(num1>12){
    cout<<"out of range ";
   }
   if(num2%100==0 && num2%400){
    cout<<"29days";
   }
   else if(num2%100==0 && num2%400){
    cout<<"29days";
   }

}