#include <iostream>
using namespace std;
int main(){
    double number=15.58971;
    int integralpart;
    float fractionalpart;
    
    integralpart=(int )number;
    fractionalpart=number-integralpart;
    
    cout<<"Integral part="<<integralpart<<endl;
    cout<<"Fractional part="<<fractionalpart<<endl;
    return 0;
}
