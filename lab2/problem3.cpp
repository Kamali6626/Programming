#include<iostream>
using namespace std;
void printTable(int);
int main(){
    int num;
    cout<<"Enter a number whose requried table : ";
    cin>>num;
   printTable(num);
    return 0;
}
void printTable(int m){
    for(int i=1;i<=5;i++){
        cout<<m<<" X "<<i<<" = "<<m*i<<endl;
    }

}