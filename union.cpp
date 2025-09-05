
#include <bits/stdc++.h>
using namespace std;;

int par[150];
int grp_size[105];


int find(int node) {
    cout << node << endl;
    
    if(par[node] == -1) {
        return node;
    }
    
    int leader =find(par[node]);
    par[node] = leader;
    return leader;
}

void dsu_union(int node1 ,int node2) {
    
    int leader1 = find(node1);
    int leader2 = find(node2);
    
    if(grp_size[leader1] > grp_size[leader1]) {
        par[leader2] = leader1;
        grp_size[leader1] += grp_size[leader2];
    }else {
        par[leader1] = leader2;
        grp_size[leader2] += grp_size[leader1];
    }
}

int main()
{
    memset(par,-1,sizeof(par));
    memset(grp_size,1,sizeof(grp_size));
    
    dsu_union(1,2);
    
    for(int i = 0; i < 6;i++) {
        cout << i << " -> " << par[i] << endl;
    }

    return 0;
}
