#include<iostream>
using namespace std;
int main(){
    char room_code;
    int no_of_breakfast=0,no_of_launch=0,no_of_dinner=0;
    int total_bill=0;
    int no_of_c_stayed=0;
    int room_charge;
    int male_charge;
    const int breakfast_charge=225,launch_charge=450,dinner_charge=395;


cout<<"What category of room customer stayed ?  "<<endl;
cout<<"1.Standart (S)"<<endl;
cout<<"2.Deluxe  (D)"<<endl;
cout<<"3.Luxury (L)"<<endl;
cout<<"4.Suite (N)"<<endl;
cin>>room_code;


while(room_code != 'S' && room_code != 's' && room_code != 'D' && room_code != 'd' && 
      room_code != 'L' && room_code != 'l' && room_code != 'N' && room_code != 'n') {
    cout << "Invalid choice! Please enter a valid category (S, D, L, U): ";
    cin >> room_code;
}
cout<<"How many days customer stayed"<<endl;
cin>>no_of_c_stayed;

cout<<"\nMeal Details (Enter 0 if not taken)\n";

cout<<"Enter number of Breakfasts ordered: ";
cin >> no_of_breakfast;
while(no_of_breakfast < 0) {
    cout << "Count cannot be negative. Re-enter: ";
    cin>>no_of_breakfast;
}

cout<<"Enter number of Lunches ordered: ";
cin>>no_of_launch;
while(no_of_launch < 0) {
    cout<<"Count cannot be negative. Re-enter: ";
    cin>>no_of_launch;
}

cout<<"Enter number of Dinners ordered: ";
cin>>no_of_dinner;
while(no_of_dinner < 0) {
    cout<<"Count cannot be negative. Re-enter: ";
    cin>>no_of_dinner;
}

switch(room_code) {
    case 'S':
    case 's':
        room_charge = no_of_c_stayed * 3000;
        break;

    case 'D':
    case 'd':
        room_charge = no_of_c_stayed * 4000;
        break;

    case 'L':
    case 'l':
        room_charge = no_of_c_stayed * 6000;
        break;

    case 'N':
    case 'n':
        room_charge = no_of_c_stayed * 8000;
        break;

    default:
        cout << "Invalid room code!";
        break;
}

male_charge=no_of_breakfast*breakfast_charge+no_of_launch*launch_charge+no_of_dinner*dinner_charge;

total_bill=room_charge+male_charge;
if(no_of_breakfast > 0) {
        cout<<"Breakfast ordered: "<< no_of_breakfast << " [" << (no_of_breakfast * breakfast_charge) << " PKR]" << endl;
    }
    if(no_of_launch > 0) {
        cout<<"Lunch ordered: " << no_of_launch << " [" << (no_of_launch * launch_charge) << " PKR]" << endl;
    }
    if(no_of_dinner > 0) {
        cout<<"Dinner ordered: " << no_of_dinner << " [" << (no_of_dinner * dinner_charge) << " PKR]" << endl;
    }

cout<<"\nTotal  Amount of the Bill : "<<total_bill;

}