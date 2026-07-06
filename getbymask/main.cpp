#include <iostream>
using namespace std;
int bit(int n, int i){
    return (n >> i) & 1;
}
int main(){ 
   int n, k, m = 0;
   cin >> n >> k;
   for(int i = k-1; 0 <= i; i--){
    m = ((m << 1) | bit(n, i));
   }
   cout << m;

    return 0;
}