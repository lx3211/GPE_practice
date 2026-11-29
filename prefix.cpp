# include <iostream>
# include <string>
# include <vector>
# include <sstream>
# include <algorithm>
using namespace std;

int main(){
    string line;
    while(getline(cin, line) && line != "."){
        if(line == ""){
            cout << "illegal" << endl;
            continue;
        }
        
        vector<int> stack;
        stringstream ss(line);
        string word;
        vector<string> prefix_word;

        while(ss >> word){
            prefix_word.push_back(word);
        }
        
        reverse(prefix_word.begin(), prefix_word.end());
        
        int lhs = 0;
        int rhs = 0;
        int tmp = 0;
        bool valid = true;
        for(auto x: prefix_word){
            if(x == "+" || x == "-" || x == "*" || x == "/" || x == "%"){
                if(stack.size() < 2){
                    valid = false;
                    break;
                }
                
                lhs = stack.back();
                stack.pop_back();
                rhs = stack.back();
                stack.pop_back();
                
                if(x == "+"){
                    stack.push_back(lhs+rhs);
                }else if(x == "-"){
                    stack.push_back(lhs-rhs);
                }else if(x == "*"){
                    stack.push_back(lhs*rhs);
                }else if(x == "/"){
                    if(rhs == 0){
                        valid = false;
                        break;
                    }
                    stack.push_back(lhs/rhs);
                }else if(x == "%"){
                    if(rhs == 0){
                        valid = false;
                        break;
                    }
                    stack.push_back(lhs%rhs);
                }
            }else{
                int num = stoi(x);
                stack.push_back(num);
            }
        }
        

        if (!valid || stack.size() != 1){
            cout << "illegal" << endl;
        }else{
            int ans = stack.back();
            stack.pop_back();
            cout << ans << endl;
        }
    }
}