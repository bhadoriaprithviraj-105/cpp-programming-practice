#include<iostream>
using namespace std ;
int main (){
 
    int arr[5];
    cout << " ENTER 5 ELEMENTS : " ;
    for(int x=0 ; x<5 ; x++){
        cin >> arr[x] ;
    }
    int sum=0;
    for (int i=0; i<5 ; i++) {
        sum = sum + arr[i] ;
    }
    cout << sum ;
}