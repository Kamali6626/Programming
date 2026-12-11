#include<iostream>
using namespace std;

int prime(int num){

    if(num < 2){
        return 0;
    }

    for(int i=2; i<num; i++){
        if(num % i == 0){
            return 0; 
        }
    }

    return 1; 
}

int main(){

    int num=0;

    cout << "Enter a positive number : ";
    cin >> num;
int check=prime(num);
    if(check){
        cout << "Prime Number";
    }
    else{
        cout << "Not Prime Number";
    }

}