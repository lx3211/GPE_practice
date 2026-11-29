# include <iostream>
# include <string>
using namespace std;

int main(){
    string line, clean;
    int case_count = 1;
    while(getline(cin, line) && line != ""){
        cout << "Case " << case_count << ":" << endl;
        case_count += 1;
        
        int N;
        cin >> N;
        for(int tc=0; tc<N; tc++){
            
            string ans = "Yes";
            int i, j, tmp;
            cin >> i >> j; // j should >= i
            getline(cin, clean);
            
            if(i > j){
                tmp = i;
                i = j;
                j = tmp;
            }
            for(int t=i; t<=j; t++){
                if(line[i] != line[t]){
                    ans = "No";
                    break;
                }
            }
            cout << ans << endl;
        }
    }
}