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
        if(n <= 3){
            cout << -1 << endl;
            continue;
        }
        else{
            cout << "4 2 3 1 ";
            for(int i = 5; i <= n; i++){
                cout << i << " ";
            }
            cout << endl;
        }
    }
    
      
    return 0;
}
