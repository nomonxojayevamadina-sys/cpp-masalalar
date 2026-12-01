#include <iostream>

using namespace std;

int main() {
    float a; int  i = 1  ; 
    float  s = 0 ; 
    cout<<"a= "<<endl; cin>>a;
    while (s<a) {
        s+=1.0/i; 
        i++;
    } cout<<"umumiy yig'indi: "<<s<<endl;
    cout<<"eng kichik son: "<<i-1; 
    return 0;
}
