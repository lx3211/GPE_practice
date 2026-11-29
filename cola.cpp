// # include <iostream>
// using namespace std;

// int main(){

//     int n;
//     while (cin >> n){
//         int C = 0;

//         n = n+1;
//         while(n>=3){
//             C += (n/3)*3; // drink cola
//             n = (n/3)+(n%3); // new cola
//         }
//         C = C + n - 1;
//         cout << C << '\n';
//     }
// }

# include <iostream>
using namespace std;

int main(){
    int n;
    
    while (cin >> n){ // correction 1
        int C = n;
        
        n = n+1; // add borrowed one; QA1
        while (n>=3){
            C += (n/3); // drink cola
            n = (n/3)+(n%3); // new cola
        }
        
        // C = C + n - 1; // reduce borrowed one
        cout << C << '\n';
    }
}
