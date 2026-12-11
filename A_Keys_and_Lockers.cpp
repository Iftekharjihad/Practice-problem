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
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        int ans = -1;
        bool ok = false;
        sort(a.begin(),a.end());
        for(int i = 0; i < n; i++){
            if(a[i]!=2&&a[i]!=5&&a[i]!=8&&a[i]!= 11&&a[i]!=14){
                ok = true;
                ans = a[i];
                break;
            }
        }
        if(ok)cout << ans << endl;
        else cout << -1 << endl;
    }
    
      
    return 0;
}
