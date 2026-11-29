# include <iostream>
# include <vector>
using namespace std;

vector<vector<int>> board;

bool canPlace(int r, int c, int num){
    for(int i=0; i<9; i++){
        if(num == board[r][i] || num == board[i][c]){
            return false;
        }
    }

    int StartRow = r / 3 * 3; 
    int StartCol = c / 3 * 3;

    for(int sr=StartRow; sr<StartRow+3; sr++){
        for(int sc=StartCol; sc<StartCol+3; sc++){
            if(board[sr][sc] == num){
                return false;
            }
        }
    }
    return true;
}

bool dfs(){
    for(int r=0; r<9; r++){
        for(int c=0; c<9; c++){
            if(board[r][c] != 0) continue;
            for(int i=1; i<=9; i++){
                if(!canPlace(r, c, i)) continue;
                board[r][c] = i;
                if(dfs()) return true;
                board[r][c] = 0;
            }
            return false;
        }
    }
    return true;
}

int main(){
    int TC;
    cin >> TC;
    for(int tc=0; tc<TC; tc++){
        board.assign(9, {});
        for(int r=0; r<9; r++){
            for(int c=0; c<9; c++){
                int x;
                cin >> x;
                board[r].push_back(x);
            }
        }
        
        bool valid = true;
        
        for(int r=0; r<9; r++){
            for(int c=0; c<9; c++){
                if(board[r][c] != 0){
                    int num = board[r][c];
                    board[r][c] = 0;
                    valid = canPlace(r, c, num);
                    board[r][c] = num;
                }
            }
        }
        if(valid && dfs()){
            for(int r=0; r<9; r++){
                if (r > 0) cout << endl;
                
                for(int c=0; c<9; c++){
                    if(c > 0) cout << " ";
                    cout << board[r][c];
                }
            }
        }else{
            cout << "NO" << endl;
        }
    }
    
}