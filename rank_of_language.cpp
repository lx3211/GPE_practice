# include <iostream>
# include <map>
# include <vector>
# include <string>
# include <algorithm>
using namespace std;

vector<string> region;
vector<vector<bool>> visited;
map<char, int> state;
int N, H, W;

void dfs(int h, int w, char language){
    // end condition
    if(h<0 || h>=H || w<0 || w>=W || region[h][w]!=language || visited[h][w]){
        return;
    }
    
    visited[h][w] = true;
    
    dfs(h-1, w, language);
    dfs(h+1, w, language);
    dfs(h, w-1, language);
    dfs(h, w+1, language);
}

int main(){
    cin >> N;
    for(int n=0; n<N; n++){
        cin >> H >> W;
        // reset
        region.clear();
        state.clear();
        visited.assign(H, vector<bool>(W, false));
        
        // get region map
        for(int h=0; h<H; h++){
            string x;
            cin >> x;
            region.push_back(x);
        }
        // dfs
        for(int h=0; h<H; h++){
            for(int w=0; w<W; w++){
                if(!visited[h][w]){
                    char language = region[h][w];
                    dfs(h, w, language);
                    state[language]++;
                }
            }
        }
        // output
        cout << "World #" << n+1 << endl;
        vector<vector<int>> rank;
        for(const auto& s: state){
            rank.push_back({-s.second, s.first}); // -num, language
        }
        sort(rank.begin(), rank.end());
        for(const auto& r: rank){
            char l = r[1];
            cout << l << ": " << -r[0] << endl;
        }
    }
}