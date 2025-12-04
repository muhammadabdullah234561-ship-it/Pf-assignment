#include <iostream>
using namespace std;
int main(){
    float fahren,celsius;
    cout<<"Enter temp in fahrenheit:";
    cin>>fahren;
    celsius=0.5*(fahren-32);
    
    cout<<"Ypoor temperature in celsius="<<celsius;
    return 0;
}
