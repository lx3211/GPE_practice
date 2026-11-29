# include <iostream>
# include <map>
# include <vector>
# include <algorithm>
using namespace std;

// a + b + c = d -> a + b = d - c
int main(){
    int N;
    while(cin >> N && N != 0){
        vector<int> nums;
        
        // keep input
        for(int n=0; n<N; n++){
            int x;
            cin >> x;
            nums.push_back(x);
        }
        
        // make a + b LUT
        map<int, vector<pair<int, int>>> sum;
        for(int i=0; i<N; i++){
            for(int j=i+1; j<N; j++){
                sum[nums[i] + nums[j]].push_back({nums[i], nums[j]});
            }
        }
        
        // ask to find the largest 
        sort(nums.rbegin(), nums.rend());
        
        // find the fit a+b to fit d-c
        int a, b, c, d;
        bool found = false;
        for(int i=0; i<N && !found; i++){
            d = nums[i];
            for(int j=0; j<N && !found; j++){
                c = nums[j];
                if(d == c) continue;
                int target = d - c;
                auto it = sum.find(target);
                if(it == sum.end()) continue; // not found
                for(const auto& v: it -> second){
                    a = v.first;
                    b = v.second;

                    if(a != c && a != d && b != d && b != c){
                        found = true;
                        break;
                    }
                }
            }
        }
        
        if(found){
            cout << d << endl;
        }else{
            cout << "no solution" << endl;
        }
        
        
        
    }
}