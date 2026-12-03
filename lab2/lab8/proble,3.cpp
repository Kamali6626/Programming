#include<iostream>
using namespace std;

int seconde_last(int arr[], int size, int key){

    int last = -1;
    int seconde=-1;
    for(int i=0; i<size; i++){

        if(arr[i] == key){
            seconde= last;
            last=i;
        }
    }

    return seconde;
}

int main(){

    int arr[5];

    cout << "Enter 5 elements: ";

    for(int i=0; i<5; i++){
        cin >> arr[i];
    }

    int key;

    cout << "Enter key: ";
    cin >> key;

    int result = seconde_last(arr,5,key);

    cout << "seconde Index = " << result;

    return 0;
}