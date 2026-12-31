#include<iostream>
using namespace std;
int main(){
    int arr[5];
    cout << "Enter the elements of array " ;
                                          // TAKING INPUT IN ARRAY 
    for(int i = 0 ; i<5 ; i++){
        cin >> arr[i] ;
    }
                                          // PRINTING THE ARRAY 
    for (int i=0 ; i<5 ; i++){
    cout << " " <<  arr[i]*2 ;
    }
}