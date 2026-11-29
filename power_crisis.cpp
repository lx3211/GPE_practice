# include <iostream>
# include <vector>
using namespace std;

int main(){
    int N;
    while(cin >> N && N !=0){
        int m = 0; // from m = 1 start to find min m
        int last = 0;
        while(last != 13){
            // create N regions
            vector<int> region;
            for(int rc=1; rc<=N; rc++){region.push_back(rc);}
            // cout << "Region created." << '\n';
            // closing power until all closed
            int choosed = 0;
            while(!region.empty()){
                last = region[choosed];
                // cout << "Region " << region[choosed] << " closed." << '\n';
                region.erase(region.begin()+choosed);
                if(region.empty()){break;}
                choosed = (choosed + m) % region.size();
            }
            // cout << "All regions closed. The last closed region is " << last << '\n';
            if (last == 13){
                cout << m+1 << '\n';
                break;
            }else{
                m+=1;
            }
        }
    }
}
