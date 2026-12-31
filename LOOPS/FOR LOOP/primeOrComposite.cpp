#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter n  :" ;
    cin >> n;
    for ( int i = 2 ; i<=n-1; i++){
        if ( n % i == 0 ) {
           cout << " Composite " ;
            break;  // TO GET OUT OF THE LOOP IMMEDIATELY
        }
        else {
            cout << "prime" ;
        }
     }
     if(n==1) {
        cout << "Neither prime nor composite " ;
     }
      if (n==2) {
        cout << "prime " ;
     }
     
}