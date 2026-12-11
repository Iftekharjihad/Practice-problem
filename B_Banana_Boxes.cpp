#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
      
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> v(n+1);
        for(int i = 1; i <= n; i++){
            int x;
            cin >> x;
            v[x] = i;
        }
        ll ans = 0;
        ll cur = 1;
        for(int i = n; i >= 1; i--){
            ans += abs(v[i] - cur);
            cur = v[i];
        }
        cout << ans << endl;
    }
    
      
    return 0;
}
