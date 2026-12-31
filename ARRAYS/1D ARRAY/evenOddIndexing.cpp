#include<iostream>
using namespace std;
int main(){
    int arr[] = {7,8,4,12,35,23} ;
   int n = sizeof(arr)/4;               // SIZE OF 1 ELEMENTS = 4 BITS  
    
    for (int i=0 ; i<n ; i++){
    if(i%2==0){
      arr[i] =  arr[i]+10;
    }  
    if(i%2!=0){
 arr[i] =  arr[i]*2;
    }  
    }
    for(int i =0 ; i<n ; i++){
    cout <<arr[i] <<" ";
    }
 }