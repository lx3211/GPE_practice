// # include <iostream>
// # include <vector>
// # include <string>
// using namespace std;

// vector <vector<bool>> visited;
// vector <string> grid;
// int m, n;

// void dfs(int r, int c){
//     if(visited[r][c]){return;}
//     visited[r][c] = true;
//     // cout << "Visiting (" << r << ", " << c << ")" << endl;

//     if(grid[r][c] == '@'){
//         // cout << "Found oil, still digging." << endl;
//         if((r-1)>=0 && (c-1)>=0){dfs(r-1, c-1);}
//         if((r-1)>=0){dfs(r-1, c);}
//         if((r-1)>=0 && (c+1)<n){dfs(r-1, c+1);}
//         if((c-1)>=0){dfs(r, c-1);}
//         if((c+1)<n){dfs(r, c+1);}
//         if((r+1)<m && (c-1)>=0){dfs(r+1, c-1);}
//         if((r+1)<m){dfs(r+1, c);}
//         if((r+1)<m && (c+1)<n){dfs(r+1, c+1);}
//     }
    
// }

// int main(){
//     while(cin >> m >> n && m != 0){
//         int deposit = 0;
//         // renew grid
//         grid.clear();
//         visited.clear();
//         visited.assign(m, vector<bool>(n, false));
//         for(int t=0; t<m; t++){
//             string x;
//             cin >> x;
//             grid.push_back(x);
//         }
        
//         for(int r=0; r<m; r++){
//             for(int c=0; c<n; c++){
//                 if(visited[r][c]){continue;}
//                 if(grid[r][c] == '@'){
//                     dfs(r, c);
//                     deposit++;
//                     // cout << "This deposit is complete." << endl;
//                 }else{
//                     visited[r][c] = true; 
//                     // cout << "Visiting (" << r << ", " << c << ")" << endl;
//                 }
//             }
//         }
//         cout << deposit << endl;
//     }
// }

# include <iostream>
# include <vector>
# include <string>
using namespace std;

vector <vector<bool>> visited;
vector <string> grid;
int m, n;

bool dfs(int r, int c){
    if(r<0 || c<0 || r>=m || c>=n || grid[r][c] == '*' || visited[r][c]){ // here for recursion to see
        return false;
    }
    visited[r][c] = true;
    // cout << "Visiting (" << r << ", " << c << ")" << endl;

    dfs(r-1, c-1);
    dfs(r-1, c);
    dfs(r-1, c+1);
    dfs(r, c-1);
    dfs(r, c+1);
    dfs(r+1, c-1);
    dfs(r+1, c);
    dfs(r+1, c+1);

    return true;
}

int main(){
    while(cin >> m >> n && m != 0){
        int deposit = 0;
        // renew grid
        grid.clear();
        visited.clear();
        visited.assign(m, vector<bool>(n, false));
        for(int t=0; t<m; t++){
            string x;
            cin >> x;
            grid.push_back(x);
        }
        
        for(int r=0; r<m; r++){
            for(int c=0; c<n; c++){
                if(dfs(r, c)){
                    deposit++;
                }
            }
        }
        cout << deposit << endl;
    }
}

/*
1 1
*
3 5
*@*@*
**@**
*@*@*
1 8
@@****@*
5 5
****@
*@@*@
*@**@
@@@*@
@@**@
0 0
*/