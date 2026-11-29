# include <iostream>
# include <map>
# include <string>
# include <vector>
using namespace std;

int main(){
    int m, n;
    cin >> m >> n;
    map<string, int> dict;
    vector<long long> result;
    for(int dc=0; dc<m; dc++){
        string word;
        int dollar;
        cin >> word >> dollar;
        dict[word] = dollar;
    }
    for(int jc=0; jc<n; jc++){
        long long sum = 0;
        string desc;
        while(cin>>desc && desc!="."){
            if(dict.count(desc)==1){
                sum += dict[desc];
            }
        }
        result.push_back(sum);
    }
    for(int rc=0; rc<n; rc++){
        cout << result[rc] << '\n';
    }
    
    return 0;
}