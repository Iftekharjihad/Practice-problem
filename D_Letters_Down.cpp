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
        string s;
        cin >> s;
        bool freq[26] = {false};
        for(int i = 0; i < n/2; i++){
            int a = s[i] - 'a';
            int b = s[n-1-i] - 'a';
            if(a > b){
                swap(a,b);
            }
            for(int j = a+1; j <= b; j++){
                freq[j] = true;
            }
        }
        int ans = 0;
        for(int i = 1; i < 26; i++){
            ans += freq[i];
        }
        cout << ans << endl;
    }
    
      
    return 0;
}
