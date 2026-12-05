#include<iostream>
using namespace std;
int main(){
    const int std_count=20;
    const int sub_count=5;
    float subj1[std_count]={0};
    float subj2[std_count]={0};
    float subj3[std_count]={0};
    float subj4[std_count]={0};
    float subj5[std_count]={0};

    float sub_sum[sub_count]={0};
    float std_sum[std_count]={0};

    float sub_avg[sub_count]={0};
    float std_avg[std_count]={0};

    for(int i=0;i<std_count;i++){
        cout<<"please enter data for student "<<i+1<<":"<<endl;
        cout<<"please enter mark for sub1 "<<endl;
        cin>>subj1[i];
        cout<<"please enter mark for sub2 ";
        cin>>subj2[i];
        cout<<"please enter mark for sub3  ";
        cin>>subj3[i];
        cout<<"please enter mark for sub4 ";
        cin>>subj4[i];
        cout<<"please enter mark for sub5 ";
        cin>>subj5[i];
        std_sum[i]=subj1[i]+subj2[i]+subj3[i]+subj4[i]+subj5[i];
    }

    for(int i;i<std_count;i++){
        sub_sum[0]=sub_sum[0]+subj1[i];
        sub_sum[1]=sub_sum[1]+subj2[i];
        sub_sum[2]=sub_sum[2]+subj3[i];
        sub_sum[3]=sub_sum[3]+subj4[i];
        sub_sum[4]=sub_sum[4]+subj5[i];

    }
    //  for(int i;i<std_count;i++){
    //     sub_sum[1]=sub_sum[1]+subj2[i];
    // }
    //  for(int i;i<std_count;i++){
    //     sub_sum[2]=sub_sum[2]+subj3[i];
        
    // }
    //  for(int i;i<std_count;i++){
    //     sub_sum[3]=sub_sum[3]+subj4[i];
        
    // }
    //  for(int i;i<std_count;i++){
    //     sub_sum[4]=sub_sum[4]+subj5[i];
    // }

    //  for(int i;i<std_count;i++){
    //     sub_sum[5]=sub_sum[5]+sub1[i];
        
    // }
    for(int i=0;i<std_count;i++){
        std_avg[i]=std_sum[i]/std_count;
    }
     for(int i=0;i<sub_count;i++){
        sub_avg[i]=sub_sum[i]/sub_count;
     }
     cout<<endl;
   cout<<"output of student data and subject:"<<endl;

      for(int i=0;i<std_count;i++){
        cout<<" total sum of student "<<i+1<<" data "<<std_sum[i]<<endl;
    }
    cout<<endl;
       for(int i=0;i<std_count;i++){
        cout<<"total average of student "<<i+1<<" data "<<std_avg[i]<<endl;
    }
    cout<<endl;
       for(int i=0;i<std_count;i++){
        cout<<" total sum of suject "<<i+1<<"  "<<sub_sum[i]<<endl;
    }
    cout<<endl;
       for(int i=0;i<std_count;i++){
        cout<<"total average of subject "<<i+1<<"  "<<sub_avg[i]<<endl;
    }
}
