# include <iostream>
# include <vector>
# include <string>
using namespace std;

int main(){
    string N;
    
    vector<int>LUT(100);
    
    vector<vector<int>> EXP{
        {0}, 
        {1}, 
        {2, 4, 8, 6}, 
        {3, 9, 7, 1}, 
        {4, 6}, 
        {5}, 
        {6}, 
        {7, 9, 3, 1}, 
        {8, 4, 2, 6}, 
        {9, 1}
    };
    
    for(int i=1; i<=99; i++){
        
        int tmp_i = EXP[i % 10][(i-1) % EXP[i % 10].size()] + LUT[i-1];
        
        LUT[i] = tmp_i % 10;
    }
    
    while(cin >> N && N != "0"){
        int n;
        if(N.size() > 2){
            n = stoi(N.substr(N.size()-2));
        }else{
            n = stoi(N);
        }
        cout << LUT[n] << endl;
    }
}