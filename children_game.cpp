# include <iostream>
# include <string>
# include <vector>
using namespace std;

int main(){
    int N;
    while(cin >> N && N != 0){
        vector<string> num_list;
        for(int n=0; n<N; n++){
            string x;
            cin >> x;
            num_list.push_back(x);
        }
        
        for(int i=0; i<num_list.size(); i++){
            for(int j=i+1; j<num_list.size(); j++){
                if(num_list[i]+num_list[j] < num_list[j]+num_list[i]){
                    swap(num_list[i], num_list[j]);
                }
            }
        }
        
        string ans;
        for(auto num: num_list){
            ans+=num;
        }
        cout << ans << endl;
    }
}