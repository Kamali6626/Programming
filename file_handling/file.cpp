#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream fout("zoom.txt");
    // fout.open("zoom.txt");
    for(int i=0;i<5;i++){
    fout<<"hello skardu"<<endl;
    fout<<"Hello Gilgit Baltistan"<<endl;
}
    fout.close();
}