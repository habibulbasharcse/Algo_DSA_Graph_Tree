
#include <bits/stdc++.h>
using namespace std;

class Edge {
    public:
    
    int a;
    int b;
    int c;
    
    Edge(int a,int b,int c) {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

int dis[105];


int main()
{
    int v,e;
    
    cin >> v >> e;
    
    vector<Edge> edgeList ;
    
    
    while(e--) {
        int a,b,c;
        cin >> a >> b >> c;
        edgeList.push_back(Edge(a,b,c));
    }
    
    for(int i = 1; i < v;i++) {
       dis[i] = INT_MAX; 
    }
    
    dis[0] = 0;
    
    for(int i = 1; i < v;i++) {
        for(auto ed : edgeList) {
            int a,b,c;
            
            a = ed.a;
            b = ed.b;
            c = ed.c;
            
            if(dis[a] != INT_MAX && dis[a]+c < dis[b]) {
                dis[b] = dis[a] + c;
            }
        }
    }
    cout <<endl ;
    bool cycle = false;
    
    for(auto ed : edgeList) {
        int a,b,c;
            
        a = ed.a;
        b = ed.b;
        c = ed.c;
            
        if(dis[a] != INT_MAX && dis[a]+c < dis[b]) {
           cycle = true;
           break;
        }
    }
    
    if(cycle) {
        cout <<"negative cycle detected\n";
    }else {
        for(int i = 0; i < v;i++) {
            cout << i << " -> " << dis[i] << endl;
        }
    }
    
    
    return 0;
}
