#include<iostream>
using namespace std;
int main(){
    int arr[] = {7,8,4,12,35,23} ;
   int n = sizeof(arr)/4;               // SIZE OF 1 ELEMENTS = 4 BITS  
    int max = arr[0] ;
    int min = arr[0] ;
    for (int i=1 ; i<n ; i++){
    if(arr[i] > max) max = arr[i] ;
    if(arr[i] < min) min = arr[i] ;
    }
    cout << " MAX is " << max << endl << "MIN is " << min  ;
 }