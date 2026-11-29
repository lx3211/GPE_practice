# include <iostream>
# include <string>
# include <cctype>
# include <vector>
using namespace std;
int N;

vector<long long> solve(string code){
    int pos = 1; // skip '['
    if(code[pos] == '-'){ // keep '-'
        pos ++;
    }
    while(isdigit(code[pos])){ // keep digit
        pos ++;
    } // pos -> op
    long long num = stoll(code.substr(1, (pos-1)-1+1));
    // cout << "num: " << num << endl;
    if(code[pos] == ']'){
        return vector<long long>(N, num);
    }
    char op = code[pos];
    string inner = code.substr(pos+1, (code.size()-1-1)-(pos+1)+1);
    // cout << "inner: " << inner << endl;
    auto S = solve(inner);
    
    vector<long long> v(N);
    if(op == '+'){
        v[0] = num;
        for(int i=1; i<N; i++){
            v[i] = v[i-1] + S[i-1];
        }
    }else if(op == '*'){
        v[0] = num * S[0];
        for(int i=1; i<N; i++){
            v[i] = v[i-1] * S[i];
        }
    }
    
    return v;
}

int main(){
    string line;

    while(cin >> line >> N){
        auto ans = solve(line);
        
        for(int i=0; i<N; i++){
            if(i > 0){
                cout << " ";
            }
            cout << ans[i];
        }
        cout << endl;
    } 
}