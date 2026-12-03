#include<iostream>
using namespace std;
int main(){
    int choice;
    double yearly , monthly , weakly , weaklyexpense , monthlyexpense , yearlyexpense;
    cout<<"1. calculate yearly salery"<<endl;
    cout<<"2. calculate monthly expense"<<endl;
    cout<<"3. calculate monthly deflit or surplux"<<endl;
    cout<<"4. exit "<<endl;
    cin>>choice;
switch(choice)
{
case '1':
{
    cout<<"enter weakly salery to calculate yearly salery";
    cin>>weakly;
    yearly=weakly*52;
    if(yearly>900000)
    cout<<"high incom class "<<endl;
else if (yearly>600000 && yearly<900000)
cout<<"midle incom "<<endl;
else if (yearly < 300000)
cout<<"low class ";

break;
}

}



}