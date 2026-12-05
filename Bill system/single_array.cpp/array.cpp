#include<iostream>
#include<limits>
using namespace std;
int main(){
    const int size =5;
    int array[size]={0};
   
    for(int i=0;i<size;i++){
        cin>>array[i];
    }
    //  int min1=array[0],min2=INT_MAX;
    // for(int i=1;i<size;i++){
    //     if(array[i]<min1){
    //         min2=min1;
    //         min1=array[i];
    //     }
    //     else if(array[i]<min2 && array[i] != min1){
    //         min2=array[i];
    //     }
    // }
    // cout<<min2;
    int count =0;
    bool duplicate=false;
    for(int i=0;i<size;i++){
        for(int j=0;j<i;j++){
            if(array[i]==array[j]){
                // cout<<array[i]<<" ";
                // count++;
                duplicate=true;
            }
        }
        
    
    if(duplicate){
    cout<<array[i]<<" ";
    }
    // cout<<"\nNumber of  duplicate "<<count;
    }
    return 0;
}