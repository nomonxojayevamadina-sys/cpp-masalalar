#include <iostream>

using namespace std;

int main() {
    int f1=1 , f ; 
    int f2=2 ,  n ;  
    cout<<"kiritilgan son fibonachi soni ekanligi aniqlanadi!!!"<<endl;
    cout<<"f1 = 1 , f2=2 "<<endl; 
    cout<<"son kiriting : "<<endl; cin>>n;
    while ( f2<n) {
        f= f1+f2 ; 
        f1=f2 ; 
        f2=f ;
    } if ( n==f1 || n==f2) cout<<"kiritilgan son fibonchi soni ";
    else cout<<"kiritilgan son fibonchi soni emas!";
    return 0 ; 
}
