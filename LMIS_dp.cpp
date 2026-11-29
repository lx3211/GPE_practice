# include <iostream>
# include <vector>
# include <set>
# include <algorithm>
using namespace std;

vector<vector<unsigned int>> ans_list;
int N;
vector<unsigned int> num_list;
vector<int> dp;
vector<unsigned int> ans;


void trace(int len, unsigned int last_idx){
    // return condition
    if(len == 0){
        ans_list.push_back(ans);
        return;
    }
    // recursion
    for(int i=0; i<last_idx; i++){
        if(dp[i] == len && (last_idx == N || num_list[i] < num_list[last_idx])){ // correction 3: use last_idx == N as the first round
            ans.push_back(num_list[i]);
            trace(len-1, i);
            ans.pop_back();
        }
    }
}

int main()
{
    int TC;
    cin >> TC;
    for(int tc=0; tc<TC; tc++){
        cin >> N;
        num_list.clear();
        
        for(int n=0; n<N; n++){
            unsigned int x;
            cin >> x;
            num_list.push_back(x);
        }


        dp.assign(N, 1); // correction 1: every sequence has itself at least

        for(int i=0; i<N; i++){ // fix final num
            for(int j=0; j<i; j++){
                if(num_list[j] < num_list[i]){
                    if(dp[j]+1 > dp[i]){
                        dp[i] = dp[j]+1;
                    }
                }
            }
        }
        
        int longest = *max_element(dp.begin(), dp.end());
        // cout << longest << endl;
        
        // DP reconstruction: dp[j] == dp[i]-1 && num_list[j] < num_list[i]
        ans.clear();
        ans_list.clear();
        // if choose only one answer
        // while(longest > 0){
        //     for(int i=N-1; i>=0; i--){
        //         if(dp[i] == longest && num_list[i] < last){
        //             ans.push_back(num_list[i]);
        //             last = num_list[i];
        //             longest--;
        //             break;
        //         }
        //     }
        // }
        // sort(ans.begin(), ans.end());
        // for(auto num: ans){
        //     if(num == *ans.rbegin()){
        //         cout << num << endl;
        //     }else{
        //         cout << num << ' ';
        //     }
            
        // }
        
        // print all answer
        trace(longest, N);
        
        cout << ans_list.size() << endl;
        
        for (auto& item : ans_list) {
            reverse(item.begin(), item.end());  // correction 2: use reverse() instead of sort()
            for (int i = 0; i < item.size(); i++) {
                if (i > 0) cout << ' ';
                cout << item[i];
            }
            cout << endl;
        }
    }
}