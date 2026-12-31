#include<iostream>
using namespace std;
int main () {
    int n ;
    cout  << "ENTER n : " ;
    cin >> n ;
    for (int i = 1 ; i<=n ; i++){ // ROWS 
        for(int j =1 ; j <= n ; j++){ // COLUMN 
           cout << (char)(j+64)  << " " ; // TYPECASTING ASCII VALUES AS A=65 B=66 C=67 D=68
    // cout << j+64 << " " ;
        }
        cout << "\n" ; 
    }
}