#include <iostream>

using namespace std;

int main() {
    int f1=1 , f ; 
    int f2=2 ,  n ;  
    cout<<"kiritilgan sondan katta  fibonachi soni topiladi!!!"<<endl;
    cout<<"f1 = 1 , f2=2 "<<endl; 
    cout<<"son kiriting : "<<endl; cin>>n;
    while ( f2<=n) {
        f= f1+f2 ; 
        f1=f2 ; 
        f2=f ;
    } cout<<"kiritilgan sondan katta fibonachi soni "<<f2;
    return 0 ; 
}
