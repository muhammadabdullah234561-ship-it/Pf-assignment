
#include <iostream>
using namespace std;
int main(){
    int rollno;
    float pf,ic,cg;
    float sum,average;
    
    cout<<"Enter your Roll No=";
    cin>>rollno;
    
    cout<<"Enter your marks of pf:";
    cin>>pf;
    
    cout<<"Enter your marks of ic:";
    cin>>ic;
    
    cout<<"Enter your marks of cg:";
    cin>>cg;
    
    sum=pf+ic+cg;
    average=sum/3;
    
    cout<<"Sum ="<<sum<<endl;
    cout<<"Product ="<<average<<endl;
    
    return 0;
    
}
