#include<iostream>
#include<limits>
using namespace std;
int main(){
    const int size =5;
    int array[size]={4,5,3,6,8};
   int temp;
    for(int i=0;i<size;i++){
        
        for(int j=i+1; j<size ; j++)
        {
            if(array[i]<array[j])
            {
                temp=array[i];
                array[i]=array[j];
                array[j]=temp;
            }
        }
    }
    for(int i=0;i<size;i++){
cout<<array[i]<<" ";}
}