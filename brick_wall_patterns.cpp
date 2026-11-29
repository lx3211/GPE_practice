# include <iostream>
# include <vector>
using namespace std;

int main(){
    vector<int> dp(50);
    dp[1] = 1;
    dp[2] = 2;
    
    int n;
    while(cin >> n  && n != 0){
        for(int t=3; t<=n; t++){
            dp[t] = dp[t-1] + dp[t-2];
        }
        cout << dp[n] << '\n';
    }
}