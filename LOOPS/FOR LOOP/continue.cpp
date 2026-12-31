#include<iostream>
using namespace std;
int main (){ 
    
  for(int i=1; i<=20; i++){
 if(i==3 || i==8) {
    continue; // USED TO SKIP THAT PARTICULAR ROUND OR LOOP BUT LOOP CONTINUES AFTER SKIPING THAT PART 
 }
    cout << i <<endl;
    }
    }
// BREAK ---- LOOP EXIT 
// CONTINUE ---- LOOP CONTINUES ONLY A PARTICULAR PART IS SKIPED