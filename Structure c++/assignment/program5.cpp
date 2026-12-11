#include<iostream>
using namespace std;

// // int factorial(int n){
// //       if(n == 0 || n == 1)
// //         return 1;
// //     return (n)*factorial(n-1);
// // }
// // int main(){
// // int n;
// // cout<<"Enter a number to calulate  factorial : ";
// // cin>>n;
// // cout<<factorial(n);
// // }



// // void count(int a[],int size){
// //     int counteven=0,countodd=0;
// //     for(int i=0;i<size;i++){
// //     if(a[i]%2==0){
// //         counteven++;
// //     }
// //     else{
// //          countodd++;
// //     }
// // }
// // cout<<"Even Number : "<<counteven<<endl;
// // cout<<"Odd Number : "<<countodd;

// // }
// // int main(){
// //     int size;
// //     cout<<"enter a size of array ";
// //     cin>>size;
// //     int arr[size];
// //     for(int i=0;i<size;i++){
// //         cin>>arr[i];
// //     }
// // count(arr,size);
// // }





// // int main() {
// //     int n;
// //     cout << "Enter a number: ";
// //     cin >> n;

// //     cout << "Prime numbers up to " << n << " are: ";

// //     for (int i = 2; i <= n; i++) {
// //         bool isPrime = true;

// //         for (int j = 2; j < i; j++) {
// //             if (i % j == 0) {
// //                 isPrime = false;
// //                 break;
// //             }
// //         }

// //         if (isPrime) {
// //             cout << i << " ";
// //         }
// //     }

// //     return 0;
// // }



// // void numberTospeedcatagory(int speed){
// //     if(speed>0 && speed<20){
// //         cout<<"slow"<<endl;

// //     }
// //     else if(speed>21 && speed<60){
// //         cout<<"Moderate"<<endl;

// //     }7
// //     else if(speed>61){
// //         cout<<"Fast"<<endl;
// //     }
// //     else{
// //         cout<<"invalid speed ";
// //     }
// // }
// // int main(){
// //     int speed=0;
// //     cout<<"enter a speed in km/h";
// //     cin>>speed;
// //     numberTospeedcatagory(speed);
// // }



// int main(){
//     int block =3;
//     for(int i=1;i<=3;i++){
//         for(int row=1;row<=block;row++){

//             for(int col=1;col<=block;col++){
//                 cout<<col *row<<" ";
//             }
//             cout<<endl;
//         }
//         cout<<"**********"<<endl;
        

//     }
// }

int fibonacci(int n){
    if(n==0)
    return 0;
if(n==1)
return 1;
return fibonacci(n-1)+fibonacci(n-2);
}
int main(){
    int num;
    cout<<"enter a numebr : ";
    cin>>num;
    for(int i=0;i<num;i++){
        cout<<fibonacci(i)<<" ";
    }
    return 0;
}
