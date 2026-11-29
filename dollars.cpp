# include <iostream>
# include <vector>
# include <iomanip>
using namespace std;

int main(){
    // $100, $50, $20, $10, and $5 notes and $2, $1, 50c, 20c, 10c and 5c
    vector <int> coins {10000, 5000, 2000, 1000, 500, 200, 100, 50, 20, 10, 5};
    
    double N_d;
    while(cin >> N_d && N_d != 0.00){
        int N = N_d * 100 + 0.5; // trans $ to c

        vector <long long> dp(N+1);
        dp[0] = 1;
        
        for(const auto& c: coins){
            for(int i=c; i<= N; i++){
                dp[i] += dp[i-c];
            }
        }
        
        cout << fixed << setprecision(2) 
        << right << setw(6) << N_d 
        << setw(17) << dp[N] << endl;
        
        
    }
}