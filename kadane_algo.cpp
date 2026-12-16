# include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long best = LLONG_MIN ;
    long long sum = 0 ;
    for (int i = 0 ; i < n ; i++){
        long long x;
        cin >> x;
        sum = max( x , sum + x);
        best = max(best , sum);
    }
    cout << best << "\n";
    return 0;
}