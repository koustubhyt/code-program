#include<iostream>
using namespace std;
int main ()
{
    int rectangle,lenght,breath,perimeter,area1;
    float circle,radius,circumstance,area;
    cout<<"Enter the lenght to find perimeter and area : ";
    cin>>lenght;
    cout<<"Enter the breath to find perimeter and area : ";
    cin>>breath;
     cout<<"----------------------------------------------------"<<endl;
    area1=lenght*breath;
    cout<<"area of rectangle is = "<<area1<<endl;
    cout<<"----------------------------------------------------"<<endl;
    perimeter=(lenght+breath)*2;
    cout<<"permeter of rectangle is = "<<perimeter<<endl;
     cout<<"----------------------------------------------------"<<endl;
    cout<<"Enter the radius to find area and circumstance :";
    cin>>radius;
    area=3.14*radius*radius;
    cout<<"area of circle = "<<area<<endl;
    cout<<"----------------------------------------------------"<<endl;
    circumstance=(3.14*radius)*2;
    cout<<"circumstance of circle = "<<circumstance<<endl;
}