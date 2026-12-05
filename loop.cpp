// #include <iostream>
// using namespace std;
// int main(){
//     // int r,c;
//     // int numr,numc,start=1;
// 	// for(r=0;r<6;r++){ 
//     //     numr=start; 
//     //     int gap=r+1 ;        
// 	// 	for(c=0;c<6-r;c++){
            
// 	// 		cout<<numr<<" ";
//     //         numr +=gap;
//     //         gap++;
        
// 	// 	}
//     //     start +=(r+1);
// 	// 	cout<<endl;
// 	// }

//     // int num,count;
//     // cin>>num;
//     // while(<=26){
//     //     if(num>='a'&&num<='z')
//     //     cout<<char(num);
//     // count++;
//     // cin>>num;
//     // }



//     int marks[]={13,5,7,9,12};
//     int index,size=4;
//     int smallest=INT_MAX;
//     int largest=INT_MIN;
//     for(int i=0;i<size;i++){
//         if(marks[i]<smallest){
//        smallest =marks[i];
//        index=i;
//         }
//     }
//     cout<<"index of small "<<index<<endl;
//     cout<<"smallest value "<<smallest;
// }
// #include <iostream>
// using namespace std;
// int main(){
// int integer=0;
// {
// cout<<"Enter an integer: ";
// cin>>integer;
// if((integer>=25)&&(integer<=40)){
// cout<<"The given integer is "<<integer<<endl;
// }
// else {
// cout<<integer<<"  is not ot in the required range.";
// }
// }while((integer<=25)&&(integer>=40));
// return 0;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     char alphabet;

//     do {
//         cout << "Please enter an alphabet: ";
//         cin >> alphabet;

//         if (!((alphabet >= 'a' && alphabet <= 'z') || 
//               (alphabet >= 'A' && alphabet <= 'Z'))) {
//             cout << "Please Enter again a valid ALPHABET only\n";
//         }
//         else if (alphabet >= 'a' && alphabet <= 'z') {
//             cout << "You Entered a Lowercase Alphabet\n";
//         }
//         else if (alphabet >= 'A' && alphabet <= 'Z') {
//             cout << "You Entered an Uppercase Alphabet\n";
//         }

//     } while (!((alphabet >= 'a' && alphabet <= 'z') || 
//                (alphabet >= 'A' && alphabet <= 'Z')));

//     return 0;
// }
#include <iostream>
using namespace std;

int main() {
    int num,pcount=0,ncount=0;
    cout<<"enter a number: ";
    cin>>num;
    while(num !=-90){
        if(num>0){
           if(num%2==0){
            pcount++;
           }
        
        else{
            ncount++;
        }
    }
        cout<<"enter a number: ";
        cin>>num;

}
    // cout<<"enter a number: ";
    // cin>>num;
    cout<<"positve even number "<<pcount<<endl;
    cout<<"positive odd nymber "<<ncount;
}