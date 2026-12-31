#include<iostream>
using namespace std;
int main (){ 
    int n;
    cout << "Enter n :" ;
    cin >> n ;
 int Fact = 1;
 for (int i = 1 ; i<n ; i++){
    if(n%i==0)  Fact=i;
 }
 cout << Fact;
}