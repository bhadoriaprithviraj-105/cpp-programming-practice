#include<iostream>
using namespace std ;
int main (){
int cp,sp;
cout << "Enter cost price : " ;
cin >> cp ;
cout << "Enter selling  price : " ;
cin >> sp ;

if (sp>cp){
    int profit = sp - cp ;
    cout << "You gained profit " <<endl;
    cout << " profit = " << profit <<endl;
}
else if(sp<cp){
    int loss = sp - cp;
cout << "You suffered loss " <<endl;
cout << "loss occured = " << loss << endl;
}
else{
    cout << " Nothing happened " << endl;
}
return 0;
}