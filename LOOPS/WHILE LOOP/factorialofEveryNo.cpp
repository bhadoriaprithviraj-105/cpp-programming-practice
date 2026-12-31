#include<iostream>
using namespace std;
int main (){
    int n ;
    cout << " Enter n :";
    cin >> n;
    int fact = 1 ;
    for ( int i =1; i<=n ; i++){
         fact = fact*i ;
          cout <<"The factorial of "<< i <<"!" << "="  <<  fact <<endl;

    } // I HAVE WRITTEN IT MYSELF 
     
}