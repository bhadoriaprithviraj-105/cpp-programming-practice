#include<iostream>
using namespace std;
int main () {
    int length,breadth ;
    cout << "Enter length : ";
    cin >> length;
cout << "Enter Breath : ";
    cin >> breadth;
    int area = length * breadth ;
    int peri = 2 * ( length + breadth );
    if ( area > peri ){
        cout << " Area " << area  << " is greater than peri " << peri << endl;
    }
    else  if(area < peri ){ 
        cout << "Area " << area << " is smaller than peri " << peri << endl;
    }
    else{
     cout << " Both are equal  ";
    }
    return 0;
}