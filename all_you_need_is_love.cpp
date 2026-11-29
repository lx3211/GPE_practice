# include <iostream>
# include <string>
using namespace std;

int b2d(string S){
    int d=0;
    for(const auto& c: S){
        if(c == '0'){
            d *= 2;
        }else{
            d = d*2 +1;
        }
    }
    return d;
}

bool is_GCD(int a, int b){
    int r;
    while(b != 0){
        r = a % b;
        a = b;
        b = r;
    }
    if(a>1){
        return true;
    }else{
        return false;
    }
}

int main(){
    int N;
    cin >> N;
    
    for(int n=0; n<N; n++){
        string S1, S2;
        cin >> S1 >> S2;
        int s1_d, s2_d;
        s1_d = b2d(S1);
        s2_d = b2d(S2);
        
        bool is_LOVE;
        
        // if(s1_d > s2_d){
        //     is_LOVE = is_GCD(s1_d, s2_d);
        // }else{
        //     is_LOVE = is_GCD(s2_d, s1_d);
        // }

        is_LOVE = is_GCD(max(s1_d, s2_d), min(s1_d, s2_d));
        
        if (is_LOVE){
            cout << "Pair #"<< n+1 << ": " << "All you need is love!" << endl;
        }else{
            cout << "Pair #"<< n+1 << ": " << "Love is not all you need!" << endl;
        }
    }
}
