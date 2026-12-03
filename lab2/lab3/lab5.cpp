// #include<iostream>
// using namespace std;
// int reverse(int);
// int main(){
//     int number;
//     cin>>number;
// cout<<reverse(number);

//     return 0;
// }
// int reverse(int a){
//     int reverse=0;
//     while(a > 0){
//     int rem= a%10;
//    reverse=reverse*10+rem;
//     a/=10;
    
// }
// return reverse;
// }








#include<iostream>
using namespace std;
int largest(int);
int main(){
    int number;
    cin>>number;
cout<<largest(number);

    return 0;
}
int largest(int a){
    int largest=0;
    while(a !=-99){
         cin>>a;
    if(a >largest){
        largest=a;
       
    }
    
}
return largest;
}