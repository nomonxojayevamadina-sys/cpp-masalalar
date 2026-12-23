#include <iostream> 

using namespace std;

int main() {
    int a , b ; 
    cout<<"EKUB aniqlanadi!!!"<<endl;
    cout<<"a= "<<endl; cin>>a;
    cout<<"b= "<<endl; cin>>b;
    while ( a != b ) {
        if (a>b) 
        a = a-b ;
        else b = b-a ; 
    }
    cout<<"EKUB= "<<a;
    return 0 ; 
}
