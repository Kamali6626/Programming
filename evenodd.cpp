#include<iostream>
using namespace std;
int main(){
    int count,i;
    int even_number=0, odd_number=0;
    int num[5]={19,34,56,78,89};
     
    for( i=0;i<=5;i++){
        if(num[i]%2==0){
            even_number++;
        }
        else{
            odd_number++;
        }
    }
    cout<<even_number;
    cout<<odd_number;
    return 0;
}