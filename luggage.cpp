# include <iostream>
# include <set>
# include <string> // correction 1
# include <sstream>
# include <algorithm>
using namespace std;

int main(){
    int TC;
    string line;
    getline(cin, line); 
    TC = stoi(line); // correction 2
    for(int tc=0; tc<TC; tc++){
        getline(cin, line);
        stringstream ss(line);
        set<int> possible{0}; // correction 4
        set<int> next;
        int sum=0;
        int w;
        while(ss >> w){
            next = possible;
            for(auto& x: possible){
                next.insert(x+w);
            }
            possible = next;
            sum += w;
        }
        if(sum % 2 !=0){
            cout << "NO" << endl;
        }else if(possible.find(sum / 2) != possible.end()){ // correction 3
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }                      
    }
}
