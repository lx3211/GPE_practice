# include <iostream>
# include <vector>
# include <string>
# include <algorithm>
using namespace std;

int main(){
    string a, b;
    while(getline(cin, a) && getline(cin, b)){ // correction 3
        vector<vector<int>> dp (a.size()+1, vector<int>(b.size()+1)); // correction 1
        for(int i=1; i<=a.size(); i++){
            for(int j=1; j<=b.size(); j++){
                if(a[i-1] == b[j-1]){ // correction 2
                    dp[i][j] = dp[i-1][j-1] + 1;
                }else{
                    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
                }
            }
        }
        cout << dp[a.size()][b.size()] << endl;
    }
}
