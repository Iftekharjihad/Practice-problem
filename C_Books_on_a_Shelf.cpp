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
        vector<ll> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        sort(a.begin(),a.end());
        vector<ll> ans;
        vector<ll> cnt;
        for(int i = 0; i < n; i++){
            if(i == 0 || a[i] != a[i-1]){
                ans.push_back(a[i]);
                cnt.push_back(1);
            }
            else{
                cnt.back()++;
            }
        }
        int sz = ans.size();
        vector<ll> res;
        int k = 0;
        for(int i = 0; i < sz; i++){
            res.push_back(ans[i]);
            k++;
        }
        for(int i = 0; i < sz; i++){
            for(int j = 0; j < cnt[i]-2; j++){
                res.push_back(ans[i]);
            }
        }
        for(int i = sz-1; i >= 0; i--){
            if(cnt[i] >= 2){
                res.push_back(ans[i]);
                k++;
            }
        }
        cout << k << endl;
        for(int i = 0; i < n; i++){
            cout << res[i] << " ";
        }
        cout << endl;
    }
    
      
    return 0;
}
