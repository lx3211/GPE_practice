# include <iostream>
# include <vector>
 using namespace std;
 
 int main(){
     int D;
     while(cin >> D){
         int r = 0;
         while(D > 3*r*r+3*r+1){ // correction 2
             r++;
         }
         
         if(D == 1){ // correction 1
             cout << "0 0" << endl;
             continue;
         }
         
         vector<vector<int>> direct { // correction 3
             {-1, 1},
             {-1, 0},
             {0, -1},
             {1, -1},
             {1, 0},
             {0, 1}
         };
         
         int remain = D - (3*r*r-3*r+2);
         vector<int> ans{r-1, 1}; // correction 2 
         
         for(int l=0; l<6; l++){
             int steps = (l == 0)? r-1 : r;
             for(int s=0; s<steps && remain>0; s++){
                 ans[0] += direct[l][0];
                 ans[1] += direct[l][1];
                //  cout << "now " << ans[0] << " " << ans[1] << endl;
                 remain --;
             }
         }
         cout << ans[0] << " " << ans[1] << endl;
     }
 }