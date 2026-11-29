# include <iostream>
# include <vector>
# include <cmath>
# include <iomanip>
# include <algorithm>
using namespace std;

int main(){
    int TC;
    cin >> TC;
    for(int tc=0; tc<TC; tc++){
        int N;
        cin >> N;
        vector<double> r;
        vector<double> x(N);
        double ans=0;
        for(int n=0; n<N; n++){
            double input;
            cin >> input;
            r.push_back(input);
            ans += 2 * input;
        }
        
        
        sort(r.begin(), r.end());
        
        do{
            double width = 0;
            for(int i=0; i<N; i++){
                x[i] = r[i];
                for(int j=0; j<i; j++){
                    x[i] = max(x[i], x[j]+2*sqrt(r[i]*r[j]));
                }
                width = max(width, x[i]+r[i]);
            }
            ans = min(ans, width);
        }while(next_permutation(r.begin(), r.end()));
        
        cout << fixed << setprecision(3) << ans << endl;
    }
}