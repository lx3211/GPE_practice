// # include <iostream>
// # include <vector>
// # include <map>
// # include <set>
// # include <algorithm>
// using namespace std;


// int main(){
//     int N;
//     while(cin >> N){
//         vector <int> num_list;
//         set <int> different_A;
//         map <int, int> freq;
//         int A, A_1;
//         int A_times = 0;
//         for(int n=0; n<N; n++){
//             int x;
//             cin >> x;
//             num_list.push_back(x);
//             freq[x]++;
//         }
//         sort(num_list.begin(), num_list.end());
        
//         if(num_list.size() % 2 != 0){ // odd 
//             A = num_list[num_list.size()/2];
//             cout << A << ' ' << freq[A] << ' ' << 1 << endl;
//         }else{ // even
//             A = num_list[num_list.size()/2-1];
//             A_1 = num_list[num_list.size()/2];
//             different_A.insert(A);
//             different_A.insert(A_1);
//             cout << A << ' ';
//             for(int a=A; a<=A_1; a++){
//                 A_times += freq[a];
//                 different_A.insert(a);
//             }
//             cout << A_times << ' ' << different_A.size() << endl;
//         }
//         // output: A, # of all possible A in num_list, # of different A value
        
//     }
// }




# include <iostream>
# include <vector>
# include <map>
# include <set>
# include <algorithm>
using namespace std;


int main(){
    int N;
    while(cin >> N){
        vector <int> num_list;
        set <int> different_A;
        map <int, int> freq;
        int L, R;
        for(int n=0; n<N; n++){
            int x;
            cin >> x;
            num_list.push_back(x);
            freq[x]++;
        }
        sort(num_list.begin(), num_list.end());
        L = num_list[(num_list.size()-1)/2];
        R = num_list[num_list.size()/2];
        // output: A, # of all possible A in num_list, # of different A value
        cout << L << " ";

        if(L == R){
            cout << freq[L] << " ";
        }else{
            cout << freq[L] + freq[R] << " ";
        }
        cout << R - L + 1 << endl;
        
    }
}