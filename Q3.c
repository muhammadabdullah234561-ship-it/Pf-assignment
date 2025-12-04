#include <iostream>
using namespace std;
int main(){
    int a=10,b=20;
    
    cout<<"Before Interchange"<<endl;
    cout<<"Value of a="<<a<<endl;
    cout<<"Value of b="<<b<<endl;
    
    int temp;
    temp=a;
    a=b;
    b=temp;
    
    cout<<"After Interchange"<<endl;
    cout<<"Value of a="<<a<<endl;
    cout<<"Value of b="<<b<<endl;
    
    return 0;
    
}
