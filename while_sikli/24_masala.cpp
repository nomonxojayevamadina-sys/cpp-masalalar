#include <iostream>

using namespace std;

int main() {
    int f1=1 , f ; 
    int f2=2 ,  n ;
    int k = 2 ;   
    cout<<"kiritilgan son qaysi had ekanligi aniqlanadi!!!"<<endl;
    cout<<"f1 = 1 , f2=2 "<<endl; 
    cout<<"son kiriting : "<<endl; cin>>n;
    while ( f2<n) {
        f= f1+f2 ; 
        f1=f2 ; 
        f2=f ;
        k++; 
    } 
        if ( f1==n) cout<<"kiritilgan son 1 had";
        else if ( f2==n) cout<<"kiritilgan son "<<k<<" "<<"had";
        else cout<<"son fibonachi emas!";
    return 0 ; 
}
