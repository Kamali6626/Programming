#include<iostream>
using namespace std;
void printTable(int ,int);
int main(){
    int a,b;
    cout<<"Enter a number to requried a table ";
    cin>>a;
    cout<<"Enter a number to start a table ";
    cin>>b;
   printTable(a,b);
  
    return 0;
}
void printTable(int m ,int n){
    for(int i=n;i<5+n;i++){
        cout<<m<<" X "<<i<<" = "<<m*i<<endl;
    }

}