#include<iostream>
using  namespace std;
int main(){
    const int std=5;
    const int d=5;
    // int present=0,absent=0;
   int total_presnt=0;
     int total_absent=0;
    int data[std][d]={0};
    int  all_present=0;
    int  all_absent=0;
    cout<<"Enter attendence for 5 students and 5 days "<<endl;
    cout<<"Enter 1 for present and 0 for Absent"<<endl;
    for(int i=0;i<std;i++){
        cout<<"student"<<i+1<<endl;
        for(int j=0;j<d;j++){
            cout<<"Day "<<j+1<<" : ";
            cin>>data[i][j];
        }
        cout<<endl;
    }
    cout<<"Attendence Record in Matric:"<<endl;
 for(int i=0;i<std;i++){
        for(int j=0;j<d;j++){
            cout<<data[i][j]<<" ";
        }
        cout<<endl;
    }



     for(int i=0;i<std;i++){
        for(int j=0;j<d;j++){
            
            if(data[i][j]==1){
               total_presnt++;
             all_present++;
            }
        }
        total_absent=5-total_presnt;
        cout<<"student "<<i+1<<endl;
        cout<<"total presnt = "<<total_presnt<<endl;
        cout<<"total absent = "<<total_absent<<endl;
        total_presnt=0;
}
all_absent= 25 - all_present;
cout<<"Total number of student presnt in class : "<<all_present<<endl;
cout<<"Total number of student abesnt in class : "<<all_absent;
}