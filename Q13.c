#include <iostream>
using namespace std;
#define pi 3.1417
int main(){
    double radius,area;
    cout<<"Enter a radius:";
    cin>>radius;
    area=pi*radius*radius;
    cout<<"Area="<<area;
    return 0;
}
