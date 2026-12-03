#include<iostream>
using namespace std;
void sum_col(int arr[][4]){
     int sum_of_col=0;
  for(int i=0; i<4; i++){
        for(int j=0;j<4;j++){
       sum_of_col=sum_of_col+arr[j][i];
    }
    cout<<sum_of_col<<" ";
    sum_of_col=0;
}
}
int main(){
    int arr[4][4]={0};
    int sum_of_col=0;
   for(int i=0; i<4; i++){
        for(int j=0;j<4;j++){
       cin>>arr[i][j];
    }
}
 sum_col(arr);

}