#include <iostream>
using namespace std;
int main(){
   double pi=3.1417;
    float radius,area,circumference;
    cout<<"Enter a radius=";
    cin>>radius;
    area=pi*radius*radius;
    circumference=2*pi*radius;
    cout<<"Area ="<<area<<endl;
    cout<<"Circumference ="<<circumference<<endl;
    return 0;
}
