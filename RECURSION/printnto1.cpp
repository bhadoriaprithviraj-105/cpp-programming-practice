#include<iostream>
using namespace std;
void print(int n ){
    if(n==0) return; // BASE CASE  //(USED TO END RECURSION)// 
    cout << n << endl;
    print(n-1);
}
int main (){
    int a ;
    cout << " ENTER a : " ;
    cin >> a ;
    print(a);
}