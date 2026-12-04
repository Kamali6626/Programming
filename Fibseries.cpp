#include<iostream>
using namespace std;
int main(){
	int last=0,previous=1,current=0;
	
	for(int i=0;i<=9;i++){
			cout<<current<<" ";

	current=last+previous;
	last=previous;
	previous=current;
}
}
