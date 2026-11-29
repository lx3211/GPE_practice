# include <iostream>
# include <map>
# include <vector>
# include <algorithm>
using namespace std;

int main(){
    int n;
    while(cin >> n && n != 0){
        map <vector<int>, int> popularity;
        for(int pc=0; pc<n; pc++){
            vector <int> course;
            for (int cc=0; cc<5; cc++){
                int x;
                cin >> x;
                course.push_back(x);
            }
            sort(course.begin(), course.end());
            popularity[course]++;
        }
        int max = 0;
        int ans = 0;
        for(const auto& item: popularity){
            if(item.second > max){
                max = item.second;
                ans = max;
            }else if(item.second == max){
                ans += max;
            }
        }
        cout << ans << endl;
    }
    
}

