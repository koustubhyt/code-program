#include<iostream>
using namespace std;
int main ()
{
    float city,centigrade;
    cout<<"Enter city value as a farenite : ";
    cin>>city;
    centigrade=(city-32)*5/9;
    cout<<"Centigrade of city is = "<<centigrade<<endl;
}