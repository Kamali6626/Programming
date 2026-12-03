#include<iostream>
using namespace std;
int main(){
char value;
int coutnA=0,coutnE=0,coutnI=0,coutnO=0,coutnU=0;
cout<<"Enter a character and terminate(Z or z): ";
while(value != 'Z' && value != 'z'){
    cin>>value;
    if(value=='a'||value=='A')
    coutnA++;
    else if(value=='i'||value=='I')
    coutnI++;
    else if(value=='e'||value=='E')
    coutnE++;
    else if(value=='o'||value=='O')
    coutnO++;
    else if(value=='u'||value=='U')
    coutnU++;
    
}
cout<<"count of a's : "<<coutnA<<endl;
cout<<"count of e's : "<<coutnE<<endl;
cout<<"count of i's : "<<coutnI<<endl;
cout<<"count of o's : "<<coutnO<<endl;
cout<<"count of u's : "<<coutnU<<endl;
return 0;
}