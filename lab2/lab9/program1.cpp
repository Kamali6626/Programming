#include<iostream>
using namespace std;

int search(int arr[][4],int rows ,int key){

    for(int i=0; i<rows; i++){
        for(int j=0;j<4;j++){
       if(arr[i][j] == key){
                return i * 10 + j;
            }
        }
    }

    return -1;
}

int main(){

    int arr[4][4]={0};

   for(int i=0; i<4; i++){
        for(int j=0;j<4;j++){
       cin>>arr[i][j];
    }
}
int key;

    cout << "enter key : ";
    cin >> key;
    int result = search(arr,4,key);

    cout << result;

    return 0;
}
