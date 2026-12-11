#include <iostream>
#include <fstream>
#include <iomanip> 
using namespace std;

int main()
{
    string name;
    int rollNo;

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Roll No: ";
    cin >> rollNo;

    ofstream fout("student.txt");

    fout << name <<"\t"<< rollNo;

    fout.close();

    ifstream fin("student.txt");

    string n;
    int r;

    getline(fin, n);
    fin >> r;

    cout << "\nStudent Record" << endl;
    cout << "Name: " <<"\t"<< "Roll No: " << endl;
    cout<<n<<"\t"<<r<<endl;

    fin.close();

    return 0;
}