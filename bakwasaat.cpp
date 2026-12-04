#include<iostream>
#include <iomanip>
#include <string>
using namespace std;
int main(){
	char constumer;
  do{
  string items[10]={"sugar","Milk","Oil","Shmpo","Rice","Flour","Soap","Pizza","Daal","Cake"};
   int rates[10]={150,100,300,150,180,100,50,350,200,120};
 
 int choice=0,quantity=0;
 int bill=0, quantity_count=0;
 int discount=0;
    int total_bill=0;
    int Total_price=0;
    int total_price[10]={0};
    string product[10];
    int price[10]={0};
    int Quantity[10]={0};
    int j=0;
   
    int used[10]={0};
    cout<<"-------Items are Avaliable----------"<<endl;
    cout<<"Items"<<"\t\t"<<"Rates"<<endl;
   
    do{
    		for (int i=0;i<10;i++){
    			 bool check=true;
      for(int k=0 ; k<10 ; k++){
      if(used[k]==i+1){
      	check=false;
	  }
	}
	  if(check){
	  	cout<<i+1<<"."<<items[i]<<"\t\t"<<"Rs."<<rates[i]<<endl;
	  }
	  }
      
    	
    cout<<"Select your Items given in the list ";
    cin>>choice;
    cout<<endl;
    cout<<"Enter your quantity : ";
          cin>>quantity;
         	for (int i=0;i<10;i++){
    			 bool check1=true;
      for(int k=0 ; k<10 ; k++){
      if(used[k]==i+1){
      	check1=false;
	  }
	}
	  if(check1&&choice==i+1){
	  	
          
        Total_price=rates[i]*quantity;
        product[j]=items[i];
        price[j]=rates[i];
        Quantity[j]=quantity;
        total_price[j] = Total_price;
        used[j]=choice;
        j++;
	  }
	  }
   
    cout<<"Do you want to buy another items (y/n) ";
    cin>>constumer;
//    constumer++;
}while(constumer=='y'||constumer=='Y');
cout<<"\n---------Bill List---------"<<endl;
cout<<"Product \t Rate \t Quantity \t \t Total Price"<<endl;
for(int i=0 ; i<j ; i++){
	cout<<i+1<<"-"<<product[i]<<"\t\t"<<price[i]<<"\t\t"<<Quantity[i]<<"\t\t"<<total_price[i]<<endl;
}
for(int i=0;i<10;i++){
	total_bill=total_bill+total_price[i];
}
cout<<"\nTotal Amount = "<<total_bill;

if(total_bill>25000){
	discount=total_bill-(total_bill*0.1);
//	discount=discount+(discount*0.5);
}
	else if(total_bill>10000&&total_bill<25000){
			discount=total_bill-(total_bill*0.075);
//			discount=discount+(discount*0.5);
	}
	else if(total_bill>5000&&total_bill<10000){
			discount=total_bill-(total_bill*0.5);
//			discount=discount+(discount*0.5);
	}
	
cout<<"\nDiscount Price = "<<discount;

cout<<"\n\n\nIs there another customer (y/n) ";
    cin>>constumer;
}while(constumer=='y'||constumer=='Y');
}
