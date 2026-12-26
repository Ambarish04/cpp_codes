#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    for (int i = 1; i <= t; i++){
        int a ,b ,c;
        cin >> a >> b >> c ;
        cout << (b - a == 1 && c - b == 1 ? "YES" : "NO") << '\n';
    }

return 0;
}