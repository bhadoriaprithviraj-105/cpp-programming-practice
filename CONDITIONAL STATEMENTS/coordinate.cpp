#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout << "Enter x : " ;
    cin >> x;
    cout << "Enter y : " ;
    cin >> y;
    
    if( x > 0 && y > 0){
        cout << " FIRST QUADRANT " ;
    }
    else if ( x <0 && y>0 ){
        cout << " SECOND QUADRANT " ;
    }
    else if ( x < 0 && y<0){
        cout << " THIRD QUADRANT " ;
    }
    else if ( x > 0 && y<0){
        cout << " FOURTH QUADRANT " ;
    }
    else {
        cout << "ORIGIN" ;
    }
}
