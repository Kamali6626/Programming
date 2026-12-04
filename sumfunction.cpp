#include<iostream>
using namespace std;
void sum(int a,int b);
void differce(int a,int b);
int main(){
     int a,b;
    cout<<"enter a two numbr :";
    cin>>a>>b;
    sum(a,b);
    differce(a,b);
    return 0;
}
void sum(int a,int b){
    int c;
    c=a+b; 
    cout<<"sum of two number "<<c<<endl;
}
void differce(int a,int b){
    int c;
    c=a-b;
    cout<<"difference of two number  "<<c;
}
