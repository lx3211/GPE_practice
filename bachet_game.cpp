# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(){
    int N;
    while(cin >> N){
        vector<int> step;
        int step_n;
        cin >> step_n;
        for(int sn=0; sn<step_n; sn++){
            int x;
            cin >> x;
            step.push_back(x);
        }
        
        sort(step.begin(), step.end());
        
        vector<bool> dp(N+1);
        
        for(int i=1; i<N+1; i++){
            for(int j=0; j<step.size() && step[j]<=i; j++){
                if(!dp[i-step[j]]){
                    dp[i] = true;
                    break;
                }
            }
        }
        
        if(dp[N]){
            cout << "Stan wins" << endl;
        }else{
            cout << "Ollie wins" << endl;
        }
        
    }
    
}