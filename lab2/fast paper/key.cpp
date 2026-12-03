#include<iostream>
using namespace std;

int search(int arr[], int a){

    int key=0;

    cout<<"enter a key : ";
    cin>>key;

    for(int i=0; i<a; i++){

        if(arr[i]==key){
            return i;
        }
    }

    return -1;
}

int main(){

    int arr[10]={0};

    for(int i=0; i<10; i++){
        cin>>arr[i];
    }

    int result = search(arr,10);

    cout << result;

    return 0;
}