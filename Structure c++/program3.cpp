#include<iostream>
using namespace std;
void even(int a[],int size)
{
    for(int i=1;i<=size;i++){
        if(i%2==0){
            a[i-1]=i;
            cout<<a[i];
        }
    }

};
// int odd(int n){

// };

int main(){
    int size;
    cin>>size;
    int num[size]={0};
even(num,size);
    //cout<<even(num,size);
}