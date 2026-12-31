// #include<iostream>
// using namespace std;
// void print(int x, int n){        // CHEATING USING EXTRA PARAMETERS 
//     if(x>n) return;  
//     cout << x << endl;
//     print(x+1,n);
// }
// int main (){
//     int a ;
//     cout << " ENTER a : " ;
//     cin >> a ;
//     print(1,a);
// }

// WITHOUT USING EXTRA PARAMETERS 

#include<iostream>
using namespace std;
void print(int n ){
    if(n==0) return;   
     // SWAP THESE TWO LINES TO GET DESIRED COUNTING 
    print(n-1);
    cout << n << endl; 
}
int main (){
    int a ;
    cout << " ENTER a : " ;
    cin >> a ;
    print(a);
}