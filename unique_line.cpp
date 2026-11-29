# include <iostream>
# include <vector>
# include <set>
using namespace std;
int gcd(int a, int b){
    int r;
    while(b != 0){
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(){
    int TC;
    cin >> TC;
    for(int tc=0; tc<TC; tc++){
        int N;
        cin >> N;
        vector<vector<int>> points;
        for(int n=0; n<N; n++){
            int x, y;
            cin >> x >> y;
            points.push_back({x, y});
            // cout << "Point added: (" << x << ", " << y << ")" << endl;
        }
        
        set<vector<int>> ans;
        for(int i=0; i<N; i++){
            for(int j=i+1; j<N; j++){
                int x1 = points[i][0];
                int y1 = points[i][1];
                int x2 = points[j][0];
                int y2 = points[j][1];

                int A = y2 - y1;
                int B = x1 - x2;
                int C = -(A * x1 + B * y1);

                // cout << "Line equation: " << A << "x + " << B << "y + " << C << " = 0" << endl;

                // if(A == 0 && B == 0){continue;} // avoid to divide 0, need? no cause the test promise every point is unique

                int G = gcd(gcd(A, B), C);
                A = A / G;
                B = B / G;
                C = C / G;

                // cout << "After GCD: " << A << "x + " << B << "y + " << C << " = 0" << endl;

                if(A<0 || (A == 0 && B < 0)){
                    A = -A;
                    B = -B;
                    C = -C;
                }

                // cout << "Unique line: " << A << "x + " << B << "y + " << C << " = 0" << endl;
                ans.insert({A, B, C});
            }
        }
        
        cout << ans.size() << endl;
    }
    
}