#include<iostream>
using namespace std;
void printTable(int);
int main(){
   printTable(5);
   cout<<endl<<endl;
   printTable(5);
    return 0;
}
void printTable(int m){
    for(int i=1;i<=5;i++){
        cout<<m<<" X "<<i<<" = "<<m*i<<endl;
    }

}