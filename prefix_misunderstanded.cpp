# include <iostream>
# include <string>
# include <vector>
# include <sstream>
using namespace std;

int main(){
    string line;
    while(getline(cin, line) && line != "."){
        if(line == ""){
            cout << "illegal" << endl;
            continue;
        }
        
        vector<string> stack;
        stringstream ss(line);
        string word;
        long long ans = 0;
        long long tmp = 0;
        string ppend_op, pend_op, op;
        pend_op = "none";
        ppend_op = "none";
        while(ss >> word){
            if(word == "+" || word == "-" || word == "*" || word == "/" || word == "%"){
                stack.push_back(word);
                cout << "stack: " << word << endl; // test
            }else{ // for number
                int num = stoi(word);
                cout << "num: " << num << endl; // test
                
                if(pend_op == "none"){
                    tmp += num;
                }else if(pend_op == "*"){
                    tmp = tmp * num;
                }else if(pend_op == "/"){
                    tmp = tmp / num;
                }else if(pend_op == "%"){
                    tmp = tmp % num;
                }
                
                
                if(!stack.empty()){
                    op = stack.back();
                    stack.pop_back();
                    cout << "pop op: " << op << endl; // test
                    if(op == "+" || op == "-"){
                        if(ppend_op == "none"){
                            ans += tmp;
                        }else if(ppend_op == "+"){
                            ans = ans + tmp;
                        }else if(ppend_op == "-"){
                            ans = ans - tmp;
                        }
                        ppend_op = op;
                        tmp = 0;
                        pend_op = "none";
                    }else{
                        pend_op = op;
                    }
                }


                cout << "tmp: " << tmp << ", ans: " << ans << endl; // test
                cout << "pend_op: " << pend_op << ", ppend_op: " << ppend_op << endl; // test
            }
        }
        if(ppend_op == "none"){
            ans = ans + tmp;
        }else if(ppend_op == "+"){
            ans = ans + tmp;
        }else if(ppend_op == "-"){
            ans = ans - tmp;
        }

        if (!stack.empty()){
            cout << "illegal" << endl;
        }else{
            cout << ans << endl;
        }
    }
}