#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
      
    int t;
    cin >> t;
    while(t--){
        int a,b,c;
        cin >> a >> b >> c;
        vector<int> v = {a,b,c};
        sort(v.begin(),v.end());
        if(v[1] - v[0] == 1 && v[2] - v[1] == 1){
            cout << "YES" << endl;
        }
        else cout << "NO" << endl;
    }
    
      
    return 0;
}
