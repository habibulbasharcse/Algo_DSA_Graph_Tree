#include <bits/stdc++.h>
using namespace std;
void conquer(int c[],int l,int mid,int r) {
    int n = mid - l  + 1;
    int a[n];
    int k = l;
    for(int i = 0; i < n;i++,k++) {
        a[i] = c[k];
    }
    
    int m = r - mid;
    int b[m];
    k = mid + 1;
    for(int i = 0; i < m;i++,k++) {
        b[i] = c[k];
    }
    
    int i = 0,j = 0,cur = l;
    while(i < n && j < m) {
        if(a[i] < b[j]) {
            c[cur++] = a[i++];
        }else{
            c[cur++] = b[j++];
        }
    }
    
    while(i < n) {
        c[cur++] = a[i++];
    }
    
    while(j < m) {
        c[cur++] = b[j++];
    }
}
void divide(int arr[],int l,int r) {
    if(l >= r) return;
    
    int mid = (l+r) / 2;
    
    divide(arr,l,mid);
    divide(arr,mid+1,r);
    conquer(arr,l,mid,r);
}


int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n;i++)  {
        cin >> arr[i];
    }
    
    divide(arr,0,n-1);
    for(int i = 0; i < n;i++)  {
        cout << arr[i] <<" ";
    }
    return 0;
}
