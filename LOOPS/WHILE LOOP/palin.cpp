#include<iostream>
using namespace std;
int main(){
    int a ;
    cout << "Enter a : " ;
    cin >> a;
int rem,rev=0;
while(a!=0){                                                                                                            
    rem = a % 10;
    rev = rev * 10 + rem ; 
    a = a/10 ;
}
 cout << " Reversed num " << rev << endl;
if ( rev == a ){
    cout << "Palindrome " ;
}
else{
     cout << " Not a Palindrome " ;
}
}