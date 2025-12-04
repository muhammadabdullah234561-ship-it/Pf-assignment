   #include <iostream>
using namespace std;
int main(){
    double vi,t,a,s;
    cout<<"Enter value of vi=";
    cin>>vi;
    cout<<"Enter value of t=";
    cin>>t;
    cout<<"Enter value of a=";
    cin>>a;
    
    s=vi*t+(0.5*a*t*t);
    cout<<"Value of s="<<s;
    return 0;
}
