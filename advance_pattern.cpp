#include<iostream>
using namespace std;
int main(){
//     int row,col;
//     int n;
//     cout<<"enter a number to requried star : ";
//     cin>>n;
//     for(row=1;row<=n;row++){
//         for(col=1;col<=n-row;col++)
//         cout<<"  ";
//     for(col=1;col<=2*row-1;col++)
//     cout<<"* ";
//    cout<<endl;
//     }
    
// int row,col;
// for(row=1;row<=5;row++){
//     for(col=1;col<=5-row;col++)
//     cout<<"  ";
//     for(col=1;col<=row;col++)
//     cout<<row<<" ";
//     for(col=row-1;col>=1;col--)
//     cout<<row<<" ";
//     cout<<endl;
// }


// int row,col;
// for(row=1;row<=5;row++){
//     for(col=1;col<=5-row;col++)
//     cout<<"  ";
//     for(col=1;col<=row;col++)
//     cout<<"*"<<" ";
//     for(col=row-1;col>=1;col--)
//     cout<<"*"<<" ";
//     cout<<endl;
// }

// reverse portion

int row,col;
for(row=5;row>=1;row--){
    for(col=1;col<=5-row;col++)
    cout<<"  ";
    for(col=1;col<=row;col++)
    cout<<"*"<<" ";
    for(col=row-1;col>=1;col--)
    cout<<"*"<<" ";
    cout<<endl;
}


  // int row,col;
  //   int n;
  //   cout<<"enter a number to requried star : ";
  //   cin>>n;
  //   for(row=1;row<=n;row++){
  //       for(col=1;col<=row-1;col++)
  //       cout<<"  ";
  //   for(col=1;col<=n-2*(row-1);col++)
  //   cout<<"* ";
  //  cout<<endl;
  //   }

    return 0;
}