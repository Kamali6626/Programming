#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"Enter a size of array :";
    cin>>size;
    int intgers[size];
    for( int i=0;i<size;i++){
        cout<<"Enter intgers of index "<<i+1<<endl;
        cin>>intgers[i];
    }
    
     for(int i=0;i<size;i++){
        int effective_value=intgers[i]+i;
        effective_value=effective_value%26;
        if(effective_value==0){
            effective_value=26;
        }
        char letter='A'+effective_value -1;
        cout<<letter;
    }
    cout<<endl;
}
