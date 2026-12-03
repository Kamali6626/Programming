#include<iostream>
using namespace std;
int main(){
// int value;
// int coutodd=0,couteven=0;
// cout<<"Enter a number and terminate(-90): ";
// while(value != -90){
//     cin>>value;
//     if(value > 0){
//         if(value % 2==0)
//         couteven++;
//     else
//      coutodd++;
//     }
// }
// cout<<"count of posiive even: "<<couteven<<endl;
// cout<<"count of positive odd : "<<coutodd<<endl;

// find the number of digit of given number

int number,reverse=0;
cout<<"enter a number : ";
cin>>number;
int orginal =number;
int count_digit=0;
while(number > 0){
    int rem= number%10;
     count_digit++;
   reverse=reverse*10+rem;
    number/=10;
}
cout<<"number of digit in "<<orginal<<" is "<<count_digit;
cout<<"number of digit in "<<orginal<<" is "<<reverse;









return 0;
}