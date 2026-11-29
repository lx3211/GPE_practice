# include <iostream> 
# include <vector>
# include <algorithm>
using namespace std;
vector<int> prime{};
bool isPrime(int n){
    if (find(prime.begin(), prime.end(), n) != prime.end()) { return true;}
    for(int d=2; d<=n/d; d++){
        if (n % d == 0){
            return false;
        }
    }
    prime.push_back(n);
    return true;
}
int main(){
    int N;
    while(cin >> N && N != 0){
        for(int i=2; i<=N; i++){
            isPrime(i);
        }
        // for(int i=0; i<prime.size(); i++){
        //     cout << prime[i] << ' ';
        // }
        // cout << endl;
        int sum_times = 0;
        for(int i=0; i<prime.size() && prime[i]<=N; i++){
            int sum = 0;
            for(int j=i; sum < N && j<prime.size() && prime[j]<=N; j++){
                sum += prime[j];
                if(sum == N){
                    sum_times ++;
                }
            }
        }
        cout << sum_times << endl;
    }
}