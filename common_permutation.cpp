# include <iostream>
# include <map>
# include <string>
using namespace std;

int main(){
    string a, b;
    while (getline(cin, a) && getline(cin, b)){
        int a_len, b_len;
        a_len = a.size();
        b_len = b.size();

        map<char, int> a_dict, b_dict;
        for(int aa=0; aa<a_len; aa++){
            char x = a[aa];
            a_dict[x]++;
        }
        for(int bb=0; bb<b_len; bb++){
            char y = b[bb];
            b_dict[y]++;
        }
        for(auto& b_item: b_dict){
            while(b_item.second>0&&a_dict[b_item.first]>0){
                a_dict[b_item.first]--;
                b_item.second--;
                cout << b_item.first;
            }
        }
        cout << '\n';
    }
}
