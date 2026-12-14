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
    if (qoldiq == 2) cout<<"raqamlar orasida 2 soni  mavjud !";
    else cout<<"raqamlar orasida 2 soni mavjud emas ";
    return 0 ; 
}
