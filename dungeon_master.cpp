# include <iostream>
# include <vector>
# include <string>
# include <deque>
using namespace std;

int L, R, C;
vector<vector<string>> dungeon;
vector<vector<vector<bool>>> visited;

struct position{
    int l;
    int r;
    int c;
    int t;
}; // correction

bool valid(int l, int r, int c){
    // cout << "Checking: " << l << ", " << r << ", " << c << endl;
    if(l>=0 && l<L && r>=0 && r<R && c>=0 && c<C && !visited[l][r][c] && dungeon[l][r][c] != '#'){
        visited[l][r][c] = true;
        // cout << "Valid position: " << l << ", " << r << ", " << c << endl;
        return true;
    }else{return false;}
}

int main(){
    while(cin >> L >> R >> C && !(L == 0 && R == 0 && C == 0)){
        dungeon.assign(L, vector<string>());
        visited.assign(L, vector<vector<bool>>(R, vector<bool>(C, false)));
        deque<position> bfs;
        position S, E;
        for(int l=0; l<L; l++){
            for(int r=0; r<R; r++){
                string x;
                cin >> x;
                dungeon[l].push_back(x); // correction
                for(int c=0; c<C; c++){
                    if(x[c]=='S'){
                        S.l = l;
                        S.r = r;
                        S.c = c;
                        S.t = 0;
                        // cout << "Starting position: " << S.l << ", " << S.r << ", " << S.c << endl;
                    }
                    if(x[c]=='E'){
                        E.l = l;
                        E.r = r;
                        E.c = c;
                        // cout << "Ending position: " << E.l << ", " << E.r << ", " << E.c << endl;
                    }
                }
            }
        }
        bfs.push_back(S);
        visited[S.l][S.r][S.c] = true;
        position p;
        while(!bfs.empty()){
            // cout << "Start BFS." << endl;
            p = bfs.front();
            bfs.pop_front();
            // cout << "Current position: " << p.l << ", " << p.r << ", " << p.c << ", time= " << p.t << endl;

            if(valid(p.l-1,p.r, p.c)){bfs.push_back({p.l-1,p.r, p.c, p.t+1});} // up
            if(valid(p.l+1,p.r, p.c)){bfs.push_back({p.l+1,p.r, p.c, p.t+1});} // down
            if(valid(p.l,p.r, p.c-1)){bfs.push_back({p.l,p.r, p.c-1, p.t+1});} // left
            if(valid(p.l,p.r, p.c+1)){bfs.push_back({p.l,p.r, p.c+1, p.t+1});} // right
            if(valid(p.l,p.r-1, p.c)){bfs.push_back({p.l,p.r-1, p.c, p.t+1});} // front
            if(valid(p.l,p.r+1, p.c)){bfs.push_back({p.l,p.r+1, p.c, p.t+1});} // back
            
            if(p.l == E.l && p.r == E.r && p.c == E.c){
                cout << "Escaped in " << p.t << " minute(s)." << endl;
                break;
            }
        }
        if(p.l != E.l || p.r != E.r || p.c != E.c){
            cout << "Trapped!" << endl;
        }
    }
}



/*
3 4 5
S....
.###.
.##..
###.#

#####
#####
##.##
##...

#####
#####
#.###
####E

1 3 3
S##
#E#
###
*/
