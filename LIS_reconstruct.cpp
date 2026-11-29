# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int N;
vector<int> num_list;
vector<int> dp(N, 1);
vector<int> path;
vector<vector<int>> answer;

void dfs(int i){
    path.push_back(num_list[i]);
    
    // end condition
    if(dp[i]==1){
        answer.push_back(path);
    }else{
        
        for(int j=i; j<N; j++){
            if(dp[i] == dp[j]+1 && num_list[i] < num_list[j]){
                dfs(j);
            }
        }
        
    }
    
    path.pop_back();

}

int main(){
    
    cin >> N;
    num_list.clear();
    dp.assign(N, 1);
    
    for(int n=0; n<N; n++){
        int x;
        cin >> x;
        num_list.push_back(x);
    }
    
    

    for(int i=N-1; i>=0; i--){
        for(int j=i; j<N; j++){
            if(num_list[i] < num_list[j]){
                // dp[i] += dp[j]; error version
                dp[i] = max(dp[i], dp[j]+1);
                // cout << num_list[i] << " < " << num_list[j] << ", dp[" << i << "] = " << dp[i] << endl;
            }
        }
    }
    // for(int i=0; i<N; i++){
    //     cout << dp[i] << ' ';
    // }
    // cout << endl;

    

    int ans = *max_element(dp.begin(), dp.end());
    cout << ans << endl;

    // if need reconstruct
    for(int i=N-1; i>=0; i--){
        if(dp[i] == ans){
            dfs(i);
        }
    }
    sort(answer.rbegin(), answer.rend());
    
    for(const auto& a: answer){
        for(int i=0; i<a.size(); i++){
            if(i>0){cout << ' ';}
            cout << a[i];
        }
        cout << endl;
    }
    
}