#include<iostream>
using namespace std;
int main(){
    int ram,shyam,ajay ;
    cout << "Enter the age of  ram : " <<endl;
    cin >> ram ;
    cout << "Enter the age of shyam : " <<endl;
    cin >> shyam ;
    cout << "Enter the age of ajay : " <<endl;
    cin >> ajay ;

     if ( ram < shyam ){ // ram age is lesser than shyam 
            if ( ram < ajay) { // ram age is less than shyam and ajay 
               cout << " ram is younger " ;
            }
            else { // ram young than shyam but ajay is older than ram 
               cout << " ajay is younger " ;
            }
     }
     else { // ram age is more than shyam ie shyam is younger 
        if ( shyam < ajay) { // shyam age is less than ram and ajay 
               cout << " shyam is younger " ;
            }
            else { // ram is older than shyam and shaym is older than ajay  
               cout << " ajay is younger " ;
            }
     }

return 0;

}