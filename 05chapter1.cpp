#include<iostream>
using namespace std;
int main ()
{
    int c,d,b;
    cout<<"Enter the value of c = ";
    cin>>c;
    cout<<"Enter the value of d = ";
    cin>>d;
    b=c;
    c=d;
    d=b;
    cout<<"value of c = "<<c<<endl<<"value of d = "<<d<<endl;
}