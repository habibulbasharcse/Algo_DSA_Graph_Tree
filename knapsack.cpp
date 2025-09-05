// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;
int weight[105];
int value[105];

int knapsack(int i,int mxWeight) {
    if(i < 0 || mxWeight <= 0) {
        return 0;
    }
    
    if(weight[i] <= mxWeight) {
        int op1 = knapsack(i-1,mxWeight - weight[i]) + value[i]; // bag e rakhbo
        int op2 = knapsack(i-1,mxWeight);//bag e rakhbo na
        return max(op1,op2);
    }else {
        return knapsack(i-1,mxWeight);//bag e rakhbo na
    }
}

int main() {
   int n,mxWeight;
   
   cin >>n>>mxWeight;
   
   for(int i = 0; i < n; i++) {
        cin >> value[i];
   }
   
   for(int i = 0; i < n; i++) {
        cin >> weight[i];
   }
   
   cout <<knapsack(n,mxWeight);

    return 0;
}
