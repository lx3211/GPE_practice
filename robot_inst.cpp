# include <iostream>
# include <vector>
using namespace std;

int main(){
    int T;
    int N;
    cin >> T;
    for(int tc=0; tc<T; tc++){
        cin >> N;
        int p = 0;
        vector<int> inst_list;
        for (int n=0; n<N; n++){
            string x;
            cin >> x;
            if(x == "LEFT"){
                p -= 1;
                inst_list.push_back(-1);
            }else if (x == "RIGHT"){
                p += 1;
                inst_list.push_back(1);
            }else{
                cin >> x;
                int i;
                cin >> i;
                p += inst_list[i-1];
                inst_list.push_back(inst_list[i-1]);
            }
        }
        cout << p << endl;
    }
}