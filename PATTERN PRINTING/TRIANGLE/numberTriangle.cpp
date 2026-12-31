#include<iostream>
using namespace std ;
int main (){
    int n ;
    cout << "ENTER Rows n : " ;
    cin >> n ;
    for (int i = 1 ; i<=n ; i++) {
        for (int j = 1 ; j<=i ; j++){
            cout << j << " " ;          /* 1  12 123 1234 */
        }                               // FOR 1 22 333 4444 PRINT i          
        cout << endl;
    }
}