// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
//  char s;
//  cin>>s;
//  int size;
//  cin>>size;
//  int arr[size];
//  for(int i=0;i<size;i++){
//      cin>>arr[i];
//  }
//  
//  for(int i=0;i<size;i++){
//  	for(int j=0;j<arr[i];j++){
//      cout<<s;
//  	}
//  	cout<<endl;
//  }
int size;
cin>>size;
for(int i=size;i>0;i--){
	for(int j=0;j<i;j++){
		cout<<"*";
	}
	cout<<endl;
}
    return 0;
}
