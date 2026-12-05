#include<iostream>
using namespace std;
int main(){
    const int std_count=3;
    const int sub_count=3;
    int std_sum[std_count]={0};
    int sub_sum[sub_count]={0};

    int data[sub_count][std_count]={0};
    for(int i=0;i<std_count;i++){
        for(int j=0;j<sub_count;j++){
            cout<<"enter subject "<<i+1<<" "<<endl;
            cout<<"student "<<j+1<<" : ";
            cin>>data[j][i];
        }
        cout<<endl;
    }
     for(int i=0;i<std_count;i++){
        for(int j=0;j<sub_count;j++){
            std_sum[i]=std_sum[i]+data[j][i]; 
        }
        cout<<"student of "<<i+1<<" = "<<std_sum[i]<<endl;
    }

    for(int i=0;i<sub_count;i++){
        for(int j=0;j<std_count;j++){
            sub_sum[i]=sub_sum[i]+data[j][i]; 
        }
        cout<<"subject of "<<i+1<<" = "<<sub_sum[i]<<endl;
    }

    
}
