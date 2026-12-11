#include<iostream>
using namespace std;
int main(){
    char area;
    int speed=0;
    cout<<"Enter a area of Residential (R) and Non-Residential (N) "<<endl;
cin>>area;

cout<<"Enter a speed in kilo meter";
cin>>speed;
   
if(area=='R'){
    cout<<"\nResidential Area"<<endl;
    if(speed>50 && speed<65){
        cout<<"you have 700 PKR";
    }
        else if(speed>65 && speed<70){
            cout<<"you have 1200 PKR";
        }
        else if(speed>70){
        cout<<"you have fine  1500 PKR";
        }
        else
        ;
        }
else if(area=='N'){
     cout<<"\nNon-Residential Area"<<endl;
       if(speed>60 && speed<75){
        cout<<"you have 400 PKR";
    }
        else if(speed>75 && speed<100){
            cout<<"you have 550 PKR";
        }
        else if(speed>100){
        cout<<"you have fine  700 PKR";
        }
        else
        ;

}
else{
cout<<"invalid input please enter a correct input";
}

}
