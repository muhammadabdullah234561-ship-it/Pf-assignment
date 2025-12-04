
#include <iostream>
using namespace std;
int main(){
    const double pi=3.1417;
    double radius,height,volume;
    
    cout<<"Enter a radius:"<<endl;
    cin>>radius;
    
    cout<<"Enter a height:"<<endl;
    cin>>height;
    
    volume=pi*radius*radius*height;
    cout<<"Volume of a cylinder :"<<volume<<endl;
    return 0;
}
