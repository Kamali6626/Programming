// #include<iostream>
// #include<string>
// using namespace std;
// struct students{
//   int rollno;
//   string name;
//   float GPA;
// };
// int main(){
// students std,std1;
// std.rollno=38;
// std.name="kamaludin kamali";
// std.GPA=3.35;

// std1.rollno=8;
// std1.name="Waqar Medhi";
// std1.GPA=3.65;
// cout<<"Stduent Kamaludin"<<endl;
// cout<<"Name :"<<std.name<<endl;
// cout<<"Roll number :"<<std.rollno<<endl;
// cout<<"CGP:"<<std.GPA<<endl;

// cout<<"Stduent Waqar Medhi"<<endl;

// cout<<"Name :"<<std1.name<<endl;
// cout<<"Roll number :"<<std1.rollno<<endl;
// cout<<"CGP:"<<std1.GPA<<endl;
// }

#include <stdio.h>

struct Student {
    char name[50];
    int rollNo;
    float marks;
};

int main() {
    struct Student s1;

    printf("Enter Name: ");
    scanf("%s", s1.name);

    printf("Enter Roll No: ");
    scanf("%d", &s1.rollNo);

    printf("Enter Marks: ");
    scanf("%f", &s1.marks);

    printf("\nName: %s", s1.name);
    printf("\nRoll No: %d", s1.rollNo);
    printf("\nMarks: %.2f", s1.marks);

    return 0;
}