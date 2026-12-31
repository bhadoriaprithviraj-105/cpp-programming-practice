#include<iostream>
using namespace std;
int  power(int a, int b ){
    if(b==1) return a;
    if(b==0) return 1;
    else return ( a * power(a,b-1)); 
}
int main (){
  int a,b;
    cout << "ENTER base : " ;
    cin >> a; 
     cout << "ENTER exponent : " ;
    cin >> b;
    cout <<  power(a,b);  ;
}