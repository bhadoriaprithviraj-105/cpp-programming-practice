#include<iostream>
using namespace std ;
int swap(int a , int b){
    a=a+b;
    b=a-b;
    a=a-b;
    cout << a << " " << b ;
    return a,b;
}
int main(){
    swap(20,25);
}