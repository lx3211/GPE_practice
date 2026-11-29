# include <iostream>
# include <map>
using namespace std;

int main(){
    int n;
    while( cin >> n && n != 0){
        map <string, int> die;
        die["top"]    = 1;
        die["north"]  = 2;
        die["west"]   = 3;
        die["east"]   = 4;
        die["south"]  = 5;
        die["bottom"] = 6;
        
        for (int dc=0; dc<n; dc++){
            string direction;
            cin >> direction;
            int tmp;
            if (direction == "north"){
                tmp           = die["top"];
                die["top"]    = die["south"];
                die["south"]  = die["bottom"];
                die["bottom"] = die["north"];
                die["north"]  = tmp;
                // cout << "now top is " << die["top"] << '\n'; // test
                // cout << "now north is " << die["north"] << '\n'; // test
                // cout << "now south is " << die["south"] << '\n'; // test
                // cout << "now east is " << die["east"] << '\n'; // test
                // cout << "now west is " << die["west"] << '\n'; // test
                // cout << "now bottom is " << die["bottom"] << '\n'; // test
            } else if (direction == "east"){
                tmp           = die["top"];
                die["top"]    = die["west"];
                die["west"]   = die["bottom"];
                die["bottom"] = die["east"];
                die["east"]   = tmp;
                // cout << "now top is " << die["top"] << '\n'; // test
                // cout << "now north is " << die["north"] << '\n'; // test
                // cout << "now south is " << die["south"] << '\n'; // test
                // cout << "now east is " << die["east"] << '\n'; // test
                // cout << "now west is " << die["west"] << '\n'; // test
                // cout << "now bottom is " << die["bottom"] << '\n'; // test
            } else if (direction == "south"){
                tmp           = die["top"];
                die["top"]    = die["north"];
                die["north"]  = die["bottom"];
                die["bottom"] = die["south"];
                die["south"]  = tmp;
                // cout << "now top is " << die["top"] << '\n'; // test
                // cout << "now north is " << die["north"] << '\n'; // test
                // cout << "now south is " << die["south"] << '\n'; // test
                // cout << "now east is " << die["east"] << '\n'; // test
                // cout << "now west is " << die["west"] << '\n'; // test
                // cout << "now bottom is " << die["bottom"] << '\n'; // test
            } else if (direction == "west"){
                tmp           = die["top"];
                die["top"]    = die["east"];
                die["east"]   = die["bottom"];
                die["bottom"] = die["west"];
                die["west"]   = tmp;
                // cout << "now top is " << die["top"] << '\n'; // test
                // cout << "now north is " << die["north"] << '\n'; // test
                // cout << "now south is " << die["south"] << '\n'; // test
                // cout << "now east is " << die["east"] << '\n'; // test
                // cout << "now west is " << die["west"] << '\n'; // test
                // cout << "now bottom is " << die["bottom"] << '\n'; // test
            }
        }
        cout << die["top"] << "\n";
    }
}