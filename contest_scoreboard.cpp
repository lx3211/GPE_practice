# include <iostream>
# include <map>
# include <string>
# include <sstream>
# include <vector>
# include <algorithm>
#include <functional> // correction

using namespace std;
struct state{
    int t;
    char l;
};

int main(){
    int TC;
    cin >> TC;
    string line;
    getline(cin, line); // eat '\n' after cin
    getline(cin, line); // eat '\n' for the blank line b4 the first input
    for(int tc=0; tc<TC; tc++){
        map<int, map<int, state>> contestant;
        vector<int> scoreboard(101);
        vector<int> all_time(101);
        while(getline(cin, line) && line != ""){ // correction
            // contestant problem time L
            stringstream ss(line);
            int contestant_num, problem, T;
            char L;
            ss >> contestant_num >> problem >> T >> L;
            if (contestant[contestant_num][problem].l == 'C') { // correction
                continue;
            }
            if(L=='I'){
                contestant[contestant_num][problem].t += 20;
            }else if (L=='C'){
                contestant[contestant_num][problem].t += T;
                scoreboard[contestant_num]++;
            }
            contestant[contestant_num][problem].l = L;
        }
        for(auto& people: contestant){
            for(auto& p: people.second){
                if (p.second.l == 'C'){
                    all_time[people.first] += p.second.t;
                }
            }
        }
        // ranked by solved problem, all time decreasing, contestant_num 
        map<int, map<int, vector<int>>, greater<int>> final_result; // solved problem, times, contestant
        
        for(auto& people: contestant){
            final_result[scoreboard[people.first]][all_time[people.first]].push_back(people.first);
        }
        for(auto& score: final_result){
            for(auto& alltime: score.second){
                sort(alltime.second.begin(), alltime.second.end());
                for(auto c: alltime.second){
                    cout << c << ' ' << score.first << ' ' << alltime.first << '\n'; // correction
                }
            }
        }
        if (tc < TC - 1) cout << endl; //correction

    }
}