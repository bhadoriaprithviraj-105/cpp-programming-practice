#include<iostream>
using namespace std;
int main(){
    int n ;
    cout << "Enter the number : " ;
    cin >> n ;
    if ( n%5==0 && n%3==0){ // divisible by 5 and 3 
       cout << "The number " << n << " is divisible by 5 and 3  " << endl;
    }
    else {
     cout << "The number " << n << " is not divisible by 5 and 3  " << endl;
}
// This ques can be done using || (or) if the ques was 5 or 3  
return 0 ;
}