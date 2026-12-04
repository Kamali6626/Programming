#include <iostream>
using namespace std;
int main()
{
   
   int num,i;
   bool t=false;
   cin>>num;
   if(num<2){
       cout<<"not prime number";
       return 0;
   }
   else{
    for( i=2;i<num;i++){
        if(num%i==0){
          t=false;  // cout<<"it is not prime number";
          break; 
          //  return 0;
        }
        else{
       t=1; // return 1; // cout<<"it is prime number";
        }
    }
    if(t){
        cout<<"prime";
    }
    else{
        cout<<"Not Prime";
    }
       
   }
    
    return 0;
    
    // int num ,reverse,rem, original;
    // cin>>num;
    // original=num;
    // while(num>0){
    //     rem=num%10;
    //     num=num/10;
    //     reverse=reverse *10 +rem;
    
    // }
    // cout<<reverse<<endl;
    // if(original==reverse){
    //     cout<<"it is palindrome number";
    // }
    // else{
    //   cout<<"it is not palindrome number"; 
    // }
    // return 0;
}