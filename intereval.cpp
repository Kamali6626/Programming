#include<iostream>
using namespace std;
int main(){
    float x;
    cin>>x;
    if(x>=0&&x<=25)
    cout<<"interval(0,25]";
     else if(x>25&&x<=50)
     cout<<"interval(25,50]";
     else if(x>50&&x<=75)
     cout<<"interval(50,75]";
     else if(x>75&&x<=100)
     cout<<"interval(75,100]";
     else
     cout<<"out of interval";
}