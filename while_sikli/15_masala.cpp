#include <iostream>

using namespace std;

int main() {
    int qoldiq , n ; 
    cout<<"son kiriting : "<<endl;
    cin>>n;
    while ( n > 0 ) {
        qoldiq = n % 10 ; 
        cout<<qoldiq; 
        n = n / 10;
    } 
    return 0 ; 
}
