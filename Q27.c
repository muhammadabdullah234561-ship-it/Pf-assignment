#include <iostream>
using namespace std;
int main(){
    int hours,minutes,seconds,totalseconds;
    cout<<"Enter hours= ,minutes= ,seconds=";
    cin>>hours>>minutes>>seconds;
    totalseconds=(hours*3600)+(minutes*60)+seconds;
    cout<<"Total seconds ="<<totalseconds;
    return 0;
}
