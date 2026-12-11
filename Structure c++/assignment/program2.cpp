#include <iostream>
using namespace std;

int main()
{
    int start_num=0,end_num=0;
    cout<<"Enter a starting number  for the series: "<<endl;
    cin>>start_num;
 
    cout<<"Enter a ending number  for the series: "<<endl;
    cin>>end_num;
    
    int sum=0;
    for(int i=start_num;i<=end_num;i++){
        sum=0;
        for(int j=1;j<=(i/2);j++){
            if(i%j==0){

                sum=sum+j;
            }
        }if(sum==i)
        cout<<sum<<"  is the perfect number "<<endl;
    }

    return 0;
}
