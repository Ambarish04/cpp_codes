# include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll m = 1e9 + 7;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);

    ll n ;
    cin >> n ;
    while (n--){
        ll a , b ,c;
        cin >> a >> b >> c ;
        ll part1 = 1;
        b = b%m;
        while(c > 0){
            if (c & 1){ part1 = (part1*b)%(m-1) ;}
            b = (b*b) % (m-1);
            c>>=1;
        }
        ll part2 = 1;
        a = a%m;
        while (part1 > 0){
            if (part1 & 1){part2 = (part2*a)%m ;}
            a = (a*a)%m;
            part1>>=1;
        }
        cout << part2 << "\n";
    }
    return 0;
}