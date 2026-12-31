#include<iostream>
using namespace std;
int main(){
    int a[] = {7,8,4,12,35,23} ;
   int n = sizeof(a)/4;               // SIZE OF 1 ELEMENTS = 4 BITS  
    int b[n] ;

    for(int i = 0 ; i<n ; i++){
   b[i] = a[n-1-i];
    }
    for(int i = 0 ; i<n ; i++){
   cout << b[i] << " ";
    }
    
 }