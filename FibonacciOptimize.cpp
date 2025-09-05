// O(n)
#include <bits/stdc++.h>
using namespace std;

int dp[105];

int fibonacci(int num) {
    if(num == 0 || num == 1) return num;
    if(dp[num != -1) return dp[num];
    
    dp[num] = fibonacci(num - 1) + fibonacci(num - 2);
    
    return dp[num];
    
}

int main() {
    memset(dp,-1,sizeof(dp));
    cout << fibonacci(5);

    return 0;
}
