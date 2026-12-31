#include<iostream>
using namespace std;
int main(){
    int a ;
    cout << "Enter a : " ;
    cin >> a;
    int count = 0;
//      for(int i = 1 ; i<=a ; i++){
//         if(a%i==0){
//             count ++;
//         } 
//     }
//     if(count==2){
//         cout << "Prime number ";
//     }
//     else{
//         cout << "composite number ";
//     }
// }
int i =1 ;
while(i<=a){
if(a%i==0){
 count ++;
}
i++;
}
 if(count==2){
        cout << "Prime number ";
    }
    else{
        cout << "composite number ";
}
}