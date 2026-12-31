#include<iostream>
using namespace std;
int main () {
    int n ;
    cout  << "ENTER n : " ;
    cin >> n ;

/*
J PRINTS (ASSUMING N =4)                  I PRINTS 
1234                                       1111 
1234                                       2222
1234                                       3333
1234                                       4444
*/   

    for (int i = 1 ; i<=n ; i++){ // ROWS 
        for(int j =1 ; j <= n ; j++){ // COLUMN 
            cout << j ;
        }
        cout << "\n" ; 
    }
}