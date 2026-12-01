#include <iostream>

using namespace std;

int main() {
    int n , i = 0 ; 
    int s = 0 ; 
    cout<<"n= "<<endl; cin>>n;
    while (s+i<=n) {
        s+=i; 
        i++;
    } cout<<"umumiy yig'indi: "<<s<<endl;
    cout<<"eng katta son: "<<i-1; 
    return 0;
}
