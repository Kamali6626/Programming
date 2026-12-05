#include<iostream>
#include <iomanip>
#include <string>
using namespace std;
int main(){
    string items[10]={"sugar","Milk","Oil","Shampo","Rice","Flour","Soap","Pizza","Daal","Cake"};
   int rates[10]={150,100,300,150,180,100,50,350,200,120};
 char constumer;
 int choice=0,quantity=0;
 int bill=0, quantity_count=0;
    
    int Total_price=0;
    int total_price[10]={0};
    string product[10];
    int price[10]={0};
    int Quantity[10]={0};
    int j=0;
    cout<<"-------Items are Avaliable----------"<<endl;
    cout<<"Items"<<"\t\t"<<"Rates"<<endl;
   
    do{
    	 for(int i=0;i<10;i++){
        cout<<i+1<<"."<<items[i]<<"\t\t"<<"Rs."<<rates[i]<<endl;
    }
    	
    cout<<"Select your Items given in the list ";
    cin>>choice;
    cout<<endl;
    cout<<"Enter your quantity : ";
          cin>>quantity;
          
    for(int i=0;i<10;i++){
        if(choice==i+1){
          
        Total_price=rates[i]*quantity;
        product[j]=items[i];
        price[j]=rates[i];
        Quantity[j]=quantity;
        total_price[j] = Total_price;
        
        j++;
        }
    }
    cout<<"Do you want to buy another items (y/n) ";
    cin>>constumer;
//    constumer++;
}while(constumer=='y'||constumer=='Y');
cout<<"---------Bill List---------"<<endl;
cout<<"Product \t Rate \t Quantity \t \t Total Price"<<endl;
for(int i=0 ; i<j ; i++){
	cout<<i+1<<"_"<<product[i]<<"\t\t"<<price[i]<<"\t\t"<<Quantity[i]<<"\t\t \t"<<total_price[i]<<endl;
}
//cout<<
}
