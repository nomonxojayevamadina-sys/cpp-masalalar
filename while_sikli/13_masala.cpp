#include <iostream>

using namespace std;

int main() {
    int k = 0 ; float chegara ; 
    float s , p ; 
    cout<<"omonat summasini kiriting :  "<<endl;
    cin>>s;
    chegara = 2 * s ; 
    cout<<"har oy qancha foizga oshirilishi kiritilsin: "<<endl;
    cin>>p; 
    while ( s<chegara) {
        s+=s*p/100.0;
        k++; 
    } cout<<k<<" oyda depozit 2 barobar oshadi!"<<endl;
    cout<<"hosil bo'ladigan umumiy summa : "<<s;
    return 0 ;
}
