#include <iostream>
#include <vector>
#include <set>
using namespace std;

 
int checkVectors(vector<int>& a, vector<int>& b){
    int count = 0;
    set<int> sa(a.begin(), a.end());
    set<int> sb(b.begin(), b.end());
    for( int x : sa){
        if(sb.count(x)) count++;
    }
    return count;
} 

 
int main() {
    int t;
    cin >> t;

    for(int i=0;i<t;i++){
        int l, a, b;
        vector<int> k = {};
        vector<int> ch = {};

        cin >> l >> a >> b;
        
        if(2>l || l > 22 || 1 > a || a >21 || 1 > b || b > 21){ //проверка ограничений
            return 0;
        }

        int pos = 0;
            for (int j = 0; j<l; j++) {
                k.push_back(pos);
                pos = (pos + a) % l;
            }

        pos = 0;
        for (int j = 0; j < l; j++) {
                ch.push_back(pos);
                pos = (pos + b) % l;
        }
        cout << checkVectors(k, ch)<<endl;
    }

    return 0;
}