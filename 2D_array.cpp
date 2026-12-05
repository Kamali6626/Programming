#include<iostream>
using namespace std;
int main(){
    const int std_count=3;
    const int sub_count=3;
    int count_even=0;
    int count_odd=0;
    int data[sub_count][std_count]={0};
    for(int i=0;i<std_count;i++){
        for(int j=0;j<sub_count;j++){
            // cout<<"enter subject "<<i+1<<" "<<endl;
            // cout<<"student "<<j+1<<" : ";
            cin>>data[j][i];
        }
        cout<<endl;
    }

     for(int i=0;i<std_count;i++){
        for(int j=0;j<sub_count;j++){
            if(i%2==0 && j%2==0 && (data[j][i])%2==0)
            count_even++;
        else
        count_odd++;
        }
        cout<<endl;
    }
    cout<<count_even<<endl;
    cout<<count_odd;
}
