#include <iostream>

using namespace std;

 
int main () {
    int t;
    cin >> t;
    while(t--){
        int h, m;
        cin >> h >> m;
        if(h == 0 && h < 24 && m == 0 && m < 60){
            cout << 0 << endl;
            continue;
        }
        int minutes = (23 - h) * 60 + (60 - m);
        cout << minutes << endl;
    }
}