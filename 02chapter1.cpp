#include<iostream>
using namespace std;
int main ()
{
    float city1,city2,meter,feet,centimeter;
    cout<<"Enter the distance of city1 = ";
    cin>>city1;
    cout<<"Enter the distance of city2 = ";
    cin>>city2;
    meter=city1+city2*1000;
    cout<<"distance between city in meter = "<<meter<<endl;
    feet=city1+city2*3280.84;
    cout<<"distance between city in feet = "<<feet<<endl;
    centimeter=city1+city2*100000;
    cout<<"distance between city in centimeter = "<<centimeter<<endl;
}