#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter the value of first number:";
    cin>>a;
    cout<<"Enter the value of second number:";
    cin>>b;
    cout<<"Before Interchange"<<endl;
    cout<<"First number="<<a<<endl;
    cout<<"Second number="<<b<<endl;
    
    int temp;
    temp=a;
    a=b;
    b=temp;
    
    cout<<"After Interchange"<<endl;
     cout<<"First number="<<a<<endl;
    cout<<"Second number="<<b<<endl;
    return 0;
}
