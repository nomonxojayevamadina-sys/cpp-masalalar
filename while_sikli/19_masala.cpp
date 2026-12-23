#include <iostream>

using namespace std;

int main () {
    int n , i = 2 ; 
    int sanoq = 0 ; 
    cout<<"kiritilgan son tub yoki tub emasligi aniqlanadi!!!"<<endl;
    cout<<"(n>1)   n= "<<endl; cin>>n;
    while ( i < n ) {
        if ( n%i==0)  
        sanoq++; 
        i++; 
    }
    if ( sanoq==0) cout<<"kiritilgan son tub";
    else cout<<"son tub emas";
    return 0 ; 
}
