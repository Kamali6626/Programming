#include<iostream>
using namespace std;

int main() {

    int marks[4][3];
    int topper = 0;
    float high = 0;

    cout<<"Enter marks:\n";

    for(int i=0;i<4;i++) {
        for(int j=0;j<3;j++) {
            cin>>marks[i][j];
        }
    }

    float classSum = 0;

    for(int i=0;i<4;i++) {

        int total = 0;
        int fail = 0;

        for(int j=0;j<3;j++) {

            total = total + marks[i][j];

            if(marks[i][j] < 40)
                fail++;

            classSum = classSum + marks[i][j];
        }

        float percentage = total / 3.0;

        cout<<"Student "<<i+1<<endl;
        cout<<"Percentage = "<<percentage<<endl;
        cout<<"Fail Subjects = "<<fail<<endl;

        if(percentage > high) {
            high = percentage;
            topper = i+1;
        }
    }

    cout<<"Topper = "<<topper<<endl;
    cout<<"Class Average = "<<classSum/12;

    return 0;
}
