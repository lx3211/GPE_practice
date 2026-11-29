# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(){
    int N;
    cin >> N;
    vector<int> num_list;
    for(int n=0; n<N; n++){
        int x;
        cin >> x;
        num_list.push_back(x);
    }
    
    vector<int> dp(N+1, 1);

    for(int i=N-1; i>=0; i--){
        for(int j=i; j<N; j++){
            if(num_list[i] < num_list[j]){
                // dp[i] += dp[j];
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
}