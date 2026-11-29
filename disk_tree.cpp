# include <iostream>
# include <map>
# include <vector>
# include <sstream>
#include <string>
using namespace std;

struct Folder{
  map <string, int> child;  
};

vector<Folder> folders{Folder{}};

void List_File(const Folder& f, int space_count){
    if(f.child.empty()){
        return;
    }
    for(const auto& c: f.child){
        for(int i=0; i<space_count; i++){
            cout << " ";
        }
        cout << c.first << endl; // correction

        List_File(folders[c.second], space_count+1);
    }
}

int main(){
    int N;
    while(cin >> N){
        string line;
        getline(cin, line); // remove "" left by cin >>
        
        folders.assign({Folder{}});
        
        for(int n=0; n<N; n++){
            getline(cin, line);
            stringstream ss(line);
            string name;
            int current = 0; // correction: reset for every new path
            while(getline(ss, name, '\\')){
                
                if(folders[current].child.count(name) == 0){ // not found the file then create
                    int idx = folders.size();
                    folders.push_back(Folder{});
                    folders[current].child[name] = idx;
                    // cout << "create folder: " << name << " id: " << idx << endl;
                }
                current = folders[current].child[name];
            }
        }
        
        List_File(folders[0], 0);
        
        
        
        // output blank line 
        cout << endl;
    }
}