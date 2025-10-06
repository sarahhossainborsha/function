#include<Bits/stdc++.h>
using namespace std;
#define pi 3.1416
double sarah(float f){
float r=f/2;
double area=pi*(r*r);
return area;
}
double sarahperimeter(float f){
double h=f*pi;
return h;
}
int main()
{
    float s;
    cout<<"enter the diameter of the circle :";
    cin>>s;
    cout<<"the area of the circle :";
    double sara=sarah(s);

    cout<<sara<<endl;
    cout<<"the perimeter of the circle :";
    double raha=sarahperimeter(s);

    cout<<raha<<endl;
    return 0;
}
