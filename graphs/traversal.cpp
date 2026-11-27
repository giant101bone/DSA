#include <bits/stdc++.h>
using namespace std ;

// class graph {
//     private:

//     public:
//         unordered_map<int , vector<int>> adj ;
//         void addEdge(int u , int v , bool direction)
//         {
//             adj[u].push_back(v) ;
//             if(!direction)
//             {
//                 adj[v].push_back(u) ;
//             }
//         }
//         void print()
//         {
//             for(auto it : adj)
//             {
//                 cout << it.first << "  ->  " ;
//                 for(auto x: it.second)
//                 {
//                     cout << x << " " ;
//                 }
//                 cout << "\n" ;
//             }
//         }

// };

// class for graph 
void DFS(vector<bool> vis , int node , vector<vector<int>> adj)
{
    if(!vis[node])
    {
        cout << node << " " ;

    }
    else {
        return ;
    }
}
void BFS(int n , int m , vector<vector<int>> adj , int node  ){

    queue<int> q ;
    vector<bool> vis(n , 0 ) ;
    q.push(node) ;
    vis[node] = true;
    while(!q.empty())
    {
        int a = q.front() ;
        q.pop() ;
        for(auto x:adj[a])
        {
            if(!vis[x])
            {
                q.push(x) ;
                vis[x] = 1 ;
            }
            
        }
    }


}

int main()
{
    return 0 ;
}