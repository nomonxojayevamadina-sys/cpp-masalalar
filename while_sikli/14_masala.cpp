#include <iostream>

using namespace std;

int main() {
    int k = 1 ; 
    float s = 10 ; 
    float p ;
    float  jami = 10 ; 
    cout<<"birinchi kun yugurilgan masofa 10 km "<<endl; 
    cout<<"keyingi kunlar necha foizga oshirilishi kiritilsin: "<<endl;
    cin>>p;
    while ( jami <=200) {
        s+=s*p/100 ; 
        jami+=s;
        k++; 
    } 
    cout<<"jami yugurilgan masofa: "<<jami<<endl;

    cout<<"yugurilgan kunlar soni :"<<k;
    return 0 ;
}
