#include<iostream>
using namespace std;
int main(){
    int n ;
    cout << "Enter the number : " <<endl;
    cin >> n ;
    if ( n<=0){
       // n = n - 2*n ;
       n = - n ;              // BOTH  THE WAYS CHANGE THE VALUE OF VARIABLE n 
       cout << "The absoulute value is " << n << endl ;
    }
else {
    cout << " The absoulute value is " << n << endl;
}
return 0 ;
}