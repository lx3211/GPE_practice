# include <iostream>
# include <vector>
# include <cctype>
# include <algorithm> 
using namespace std;

int main(){
    string s;
    vector <string> dict;
    while(getline(cin, s) && s != "0"){
        string x;
        bool string_valid = false;
        bool digit_valid = false;
        string digit = "";
        for(const auto& c: s){
            if(isalpha(c)){
                x += c;
                string_valid = true;
            }else if (isdigit(c)){ // uncompress
                digit += c; 
                digit_valid = true;
                
            }else{ // the string x end, and c should be output directly
                if(digit_valid){
                    string tmp = dict[stoi(digit)-1];
                    cout << tmp;
                    dict.erase(find(dict.begin(), dict.end(), tmp));
                    dict.insert(dict.begin(), tmp);
                    digit.clear();
                    digit_valid = false;
                }
                if(string_valid){
                    dict.insert(dict.begin(), x);
                    cout << x;
                    x.clear();
                    string_valid = false;
                }
                cout << c;
            }
        }
        if(digit_valid){
            string tmp = dict[stoi(digit)-1];
            cout << tmp;
            dict.erase(find(dict.begin(), dict.end(), tmp));
            dict.insert(dict.begin(), tmp);
        }
        if(string_valid){ // correction 
            dict.insert(dict.begin(), x);
            cout << x;
        }
        cout << endl; // correction: getline() 
    }
}
