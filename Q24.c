#include <iostream>
using namespace std;
int main(){
    float m1,m2,m3,m4,m5,total,average;
    cout<<"Enter marks of Five Subject=";
    cin>>m1>>m2>>m3>>m4>>m5;
    total=m1+m2+m3+m4+m5;
    average=total/5;
    cout<<"Tottal="<<total<<endl;
    cout<<"Average ="<<average<<endl;
    return 0;
}
