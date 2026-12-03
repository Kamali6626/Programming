
//Reverse order of array

// #include<iostream>
// using namespace std;
// int main(){
// int array[10]={0};
// for(int i=0;i<10;i++){
//     cin>>array[i];
// }
// cout<<"Reverse order : ";
// for(int i=9;i>=0;i--){
//     cout<<array[i]<<" ";
// }

//     return 0;
// }


// Smallest and largest number in array

#include<iostream>
using namespace std;
int main(){
int array[10]={0};
for(int i=0;i<10;i++){
    cin>>array[i];
}
int largest=array[0];
int index=0;
cout<<"Largest : ";
for(int i=0;i<10;i++){
    if(largest<array[i]){
    largest=array[i];
     index=i;
    }
}
cout<<largest<<endl;
cout<<"index : "<<index<<endl;
int smallest=array[0];
cout<<"Smallest : ";
for(int i=0;i<10;i++){
    if(smallest>array[i]){
    smallest=array[i];
    index=i;
    }
}
cout<<smallest<<endl;
cout<<"index : "<<index<<endl;
    return 0;
}