// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;

int fibo(int n) {
    if(n == 0) {
        return 0;
    }
    if(n == 1) {
        return 1;
    }
    
    int r = fibo(n - 1);
    
    return r + fibo(n - 2);
}

int main() {
    
    cout << fibo(5);
    return 0;
}
