#include<iostream>
using namespace std;
int main () {
    int arr[4][2] = {{01,80},{02,90},{03,56},{04,78}} ;
    // cout << "ENTER ELEMENTS : ";
    //  for(int i = 0 ; i<4 ; i++){
    //     for (int j =0 ; j<2 ; j++){
    //         cin >> arr[i][j] ;
    //     }
    //     cout << endl;
    // }
    
    for(int i = 0 ; i<4 ; i++){
        for (int j =0 ; j<2 ; j++){
            cout << arr[i][j] << " " ;
        }
        cout << endl;
    }
}