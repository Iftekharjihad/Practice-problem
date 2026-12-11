#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
      
    int t;
    cin >> t;
    while(t--){
        ll n,x;
        cin >> n >> x;
        string s(n,'-');
        ll pre = 0;
        bool ok = true;
        for(int i = 0; i < n; i++){
            ll y;
            cin >> y;
            if(!ok)continue;
            ll best = LLONG_MAX;
            char ch = '-';

            if(y >= pre && y < best){
                best = y;
                ch = '-';
            }
            if(y+x >= pre && y+x < best){
                best = y+x;
                ch = '+';
            }
            if(y*x >= pre && y*x < best){
                best = y*x;
                ch = '*';
            }
            if(best == LLONG_MAX){
                ok = false;
            }
            else{
                s[i] = ch;
                pre = best;
            }
        }
        if(ok) cout << s << endl;
        else cout << -1 << endl;
    }
    
      
    return 0;
}
