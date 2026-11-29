# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(){
    int TC;
    cin >> TC;
    for(int tc=0; tc<TC; tc++){
        int M;
        cin >> M;
        vector<vector<int>> pairs;

        int Li, Ri;
        while(cin >> Li >> Ri && !(Li == 0 && Ri == 0)){
            if(!(Li <= 0 && Ri <= 0)){
                pairs.push_back({Li, Ri});
            }
        }
        
        sort(pairs.begin(), pairs.end());
        
        vector<vector<int>> ans;
        int current = 0;
        vector<int> selected {0, 0};
        int i = 0;
        while(current < M){
            
            while(i < pairs.size() && pairs[i][0] <= current){
                if(pairs[i][1] > selected[1]){
                    selected = pairs[i]; // select the max Ri one
                }
                i ++;
            }
            
            if(selected[1] == current){ // selected not update, no bigger one
                break;
            }
            ans.push_back(selected);
            current = selected[1];
        }
        
        // output blank line 
        if(tc > 0) cout << endl;
        
        if(current < M){
            cout << 0 << endl;
        }else{
            cout << ans.size() << endl;
            for(const auto& a: ans){
                cout << a[0] << " " << a[1] << endl;
            }
        }
        
        
    }
}