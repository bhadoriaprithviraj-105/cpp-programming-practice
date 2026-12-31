#include<iostream>
using namespace std;
int main (){
    int n ;
    cout << " Enter n :";
    cin >> n;
    int reversed = 0 ;
int r = 0;
    while ( n>0) {
        int ld = n % 10 ;
        reversed*=10;
        reversed+=ld ;
        n/=10;
    }
    cout << reversed ;
}