# include <iostream>
# include <utility> // for pair
# include <vector>
# include <string>
# include <sstream>
using namespace std;
int N = 100001; // max size
vector<vector<pair<int, int>>> adj(N, vector<pair<int, int>>());
vector<int> visited(N);

int MaxDist = 0;
int FirstNode;

void dfs(int current, int distance){
    if(visited[current]) return;
    
    visited[current] = true;
    
    if(distance > MaxDist){
        FirstNode = current;
        MaxDist = distance;
    }
    
    for(const auto& neighbor: adj[current]){
        int who = neighbor.first;
        int d = neighbor.second;
        
        dfs(who, distance + d);
    }
}

int main(){
    string line;
    
    bool valid = false;
    int u, v, w;
    while(getline(cin, line)){
        if(line == ""){ // to output
            dfs(u, 0); // to find the first one node
            
            // reset for next dfs
            visited.assign(N, false);
            MaxDist = 0;
            
            dfs(FirstNode, 0); // to find the MaxDist
            cout << MaxDist << endl;
            
            // reset for next test input
            valid = false;
            visited.assign(N, false);
            MaxDist = 0;
            adj.assign(N, vector<pair<int, int>>());
        }else{ // get input 
            stringstream ss(line);
            ss >> u >> v >> w;
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
            
            valid = true;
        }
    }
    // EOF to reoutput
    if(valid){
        dfs(u, 0); // to find the first one node
        visited.assign(N, false);
        MaxDist = 0;
        
        dfs(FirstNode, 0);
        cout << MaxDist << endl;
    }
    
}