# include <iostream>
# include <string>
using namespace std;

void ToPost(string Pre, string In){
    if(Pre == "" || In == ""){
        return;
    }
    int count = In.find(Pre[0]); // the index of root in In and alse the number of left children
    // L 
    ToPost(Pre.substr(1, count), In.substr(0, count));
    // R 
    ToPost(Pre.substr(count+1), In.substr(count+1));
    // D
    cout << Pre[0] << " ";
}

int main(){
    int TC;
    cin >> TC;
    for(int tc=0; tc<TC; tc++){
        int N;
        cin >> N;
        string Pre;
        string In;
        string x;
        for(int n=0; n<N; n++){
            cin >> x;
            Pre += x;
        }
        for(int n=0; n<N; n++){
            cin >> x;
            In += x;
        }
        
        ToPost(Pre, In);
        cout << endl;
    }
}