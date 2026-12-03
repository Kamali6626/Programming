#include<iostream>
using namespace std;
int main(){
 char seat_type;
 int age,no_of_seat;
 int total_price,total_cost;
 cout<<"Enter your seat type (R for regular,V for VIP and P for premium): ";
 cin>>seat_type;
 cout<<"Enter your age : ";
 cin>>age;
 cout<<"Enter a number of seat : ";
 cin>>no_of_seat;
 if(seat_type=='R'){
    if(age>=16 && age<64){
        total_price=800;
    }
    else{
        total_price=700;
    }
 }
 else if(seat_type=='V'){
      if(age>=16 && age<64){
        total_price=1000;
    }
    else{
        total_price=900;
    }
 }
 else if(seat_type=='P'){
      if(age>=16 && age<64){
        total_price=1500;
    }
    else{
        total_price=1300;
    }
 }

 total_cost=total_price*no_of_seat;
 if(total_cost>3500){
    total_cost=total_cost-total_cost*0.1;
 }
 cout<<"Total cost of the ticket = "<<total_cost;
    return 0;
}