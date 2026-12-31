#include<iostream>
using namespace std;
int main () {
    int arr[4][3] = {
        {12,13,14},
        {2,4,6},
        {16,78,24},
        {43,89,90}
    };
    for(int i = 0 ; i<4 ; i++){
        for (int j =0 ; j<3 ; j++){
            cout << arr[i][j] << " " ;
        }
        cout << endl;
    }
}