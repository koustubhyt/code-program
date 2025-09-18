#include<iostream>
using namespace std;
int main ()
{
    float s1,s2,s3,s4,s5,student;
    cout<<"Enter the marks of subject = ";
    cin>>s1;
    cout<<"Enter the marks of subject2 = ";
    cin>>s2;
    cout<<"Enter the marks of subject3 = ";
    cin>>s3;
    cout<<"Enter the marks of subject4 = ";
    cin>>s4;
    cout<<"Enter the marks of subject5 = ";
    cin>>s5;
    student=s1+s2+s3+s4+s5/500;
    cout<<"aggregate marks obtained by student = "<<student;
}