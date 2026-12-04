#include <iostream>
using namespace std;
int main()
{
   int n,x;
  int positive=0,negative=0,odd=0,even=0;
   
   cin>>n;
   for(int i=0;i<n;i++){
       cin>>x;
       if(x%2==0)
       even++;
        else
        odd++;
        if(x>0)
        positive++;
        else
        negative++;
   }
   cout<<"Even = "<<even<<endl;
   cout<<"odd = "<<odd<<endl;
   cout<<"positive = "<<positive<<endl;
   cout<<"negative = "<<negative<<endl;
   
    return 0;
}