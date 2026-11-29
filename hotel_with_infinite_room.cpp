# include <iostream>
using namespace std;

int main(){
    int S, D;
    while(cin >> S >> D){
        int sum = S;
        int s = S;
        while(sum < D){
            s++;
            sum += s;
        }
        cout << s << endl;
    }
}