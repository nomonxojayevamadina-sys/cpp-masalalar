#include <iostream>

using namespace std;

int main() {
    int n , qoldiq ; 
    int i= 0 ;
    int  s = 0 ; 
    cout<<"raqamlar soni va yig'indisi chiqariladi!!!"<<endl;
    cout<<"n= "<<endl; cin>>n;
    while ( n >0 ) {
        qoldiq = n % 10 ; 
        n = n / 10 ; 
        s+=qoldiq ;
        i++;
    }
    cout<<"umumiy yig'indi: "<<s<<"  "<<"raqamlar soni : "<<i;
    return 0 ; 
}
