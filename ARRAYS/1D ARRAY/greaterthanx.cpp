#include<iostream>
using namespace std;
int main(){
    int arr[] = {7,8,4,12,35,23,435,286536,76,36453,349,73673,78,110,2837} ;
   int n = sizeof(arr)/4;                
    int x = 48;
    int count = 0;
     
    for(int i =0 ; i<n ; i++){
    if(arr[i] > x){
        count ++;
    }
    }
    cout << count ;
 }