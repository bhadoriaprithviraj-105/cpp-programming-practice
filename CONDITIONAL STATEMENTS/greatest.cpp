#include<iostream>
using namespace std;
int main(){
    int a,b,c ;
    cout << "Enter the number a : " <<endl;
    cin >> a ;
    cout << "Enter the number b : " <<endl;
    cin >> b ;
    cout << "Enter the number c : " <<endl;
    cin >> c ;

    if ( a>b && a>c ) {
        cout << " The greatest among them is " << a << endl;
    }
    else if ( b>a && b>c ) {
        cout << " The greatest among them is " << b << endl;
    }
    else if ( c>b && c>a ) {
        cout << " The greatest among them is " << c << endl;
    }
     else{
        cout << "THEY ARE EQUAl " ;
     }
     return 0;
     
    }