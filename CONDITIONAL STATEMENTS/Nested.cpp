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

    // USING NESTED IF ELSE 

    if(a>b){ // HERE A IS GREATER THAN B THAN ONLY WE CEN ENTER IN THIS CONDITION a>b
            if ( a>c) { // a>b as well as a>c
                cout << a << " is greatest " ;
            }
            else{ // a>b but a is less than c 
                cout << c << " is greatest " ;
            }
    }
    else { // HERE B IS GREATER THAN A SO WE ENTERED IN THIS CONDITION b>a
        if( b>c ){ // b>a as well as b>c
            cout << b << " is greatest " ;
        }
        else { // b>a but b<c 
            cout << c << " is greatest " ;
        }
    }
}