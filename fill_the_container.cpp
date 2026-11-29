# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(){
    int n, m;
    
    while(cin >> n >> m){
        int v;
        int ans;
        vector<int> vessels;
        for(int i=0; i<n; i++){
            cin >> v;
            vessels.push_back(v);
        }
        
        int low = *max_element(vessels.begin(), vessels.end());
        int high = 0; 
        for(const auto& vc: vessels){
            high += vc;
        }
        
        int acc, container_num, capacity;
        while(low < high){
            capacity = low + (high - low) / 2;
            
            acc = 0;
            container_num = 1;
            
            for(int i=0; i<vessels.size(); i++){
                if(acc + vessels[i] > capacity){
                    acc = vessels[i];
                    container_num ++;
                }else{
                    acc += vessels[i];
                }
            }
            // cout << "vessel: " << vessels[i] << " acc: " << acc << " capacity: " << capacity  << " container_num: " << container_num << endl;
            if(container_num > m){
                low = capacity + 1;
            }else{
                high = capacity;
            }
        }
        
        cout << low << endl;
        
        
        
    }
}