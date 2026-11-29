#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

int main() {
    int TC;
    cin >> TC;

    for (int tc = 0; tc < TC; tc++) {
        int N;
        cin >> N;
        vector<set<vector<unsigned int>>> dp(N, set<vector<unsigned int>>{{}});

        for (int n = 0; n < N; n++) {
            unsigned int x; // input
            cin >> x;
            if (n != 0) {
                dp[n] = dp[n - 1];
            }
            auto old = dp[n]; // snapshot before adding x
            for (auto& v_item : old) {
                if (v_item.empty() || v_item.back() <= x) {
                    auto chosen = v_item; // keep v_item as not chosen
                    chosen.push_back(x);
                    dp[n].insert(chosen);
                }
            }
        }

        // who is longest?
        int max = 0;
        int length = 0;
        for (auto& item : dp[N - 1]) {
            if (item.size() > max) {
                max = item.size();
                length = 1;
            } else if (item.size() == max) {
                length++;
            }
        }
        cout << length << endl;

        for (auto it=dp[N - 1].rbegin(); it!=dp[N-1].rend(); it++) {
            if (it->size() == max) {
                for (int i=0; i<it->size(); i++) {
                    if (i == it->size() - 1) {
                        cout << (*it)[i];
                    } else {
                        cout << (*it)[i] << ' ';
                    }
                }
                cout << endl;
            }
        }
    }
}
