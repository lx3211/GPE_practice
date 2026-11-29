# include <iostream>
using namespace std;

int main(){
    long long S, D;
    while(cin >> S >> D){
        long long sum = 0;
        while(D > sum){
            sum += S;
            S += 1;
        }
        cout << S - 1 << endl;
    }
}