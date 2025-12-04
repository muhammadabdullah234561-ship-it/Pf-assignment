#include <iostream>
using namespace std;
int main(){
    int a,b,c,d,max;
    cout<<"Enter first number:";
    cin>>a;
    
    cout<<"Enter second number:";
    cin>>b;
    
    cout<<"Enter third number:";
    cin>>c;
    
    cout<<"Enter fourth number:";
    cin>>d;
    
    max=a;
    if(b>max)
    max=b;
    if(c>max)
    max=c;
    if(d>max)
    max=d;
    
    cout<<"Maxium number="<<max;
    return 0;
}
