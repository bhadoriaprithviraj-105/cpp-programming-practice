#include<iostream>
using namespace std;
int main () {
    int m,n ;
    cout << "ENTER m : " ;
    cin >> m ;
    cout  << "ENTER n : " ;
    cin >> n ;
    for (int i = 1 ; i<=m ; i++){ // ROWS 
        for(int j =1 ; j <= n ; j++){ // COLUMN 
            cout << "* "  ;
        }
        cout << "\n" ; 
    }
}