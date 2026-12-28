#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n;
    long long x;
    cin >> n >> x;
    vector <long long> weights ;
    for (int i = 0 ; i < n ; i++){
        long long p ;
        cin >> p ;
        weights.push_back(p);
    }
    sort(weights.begin() , weights.end());
    int i = 0;
    int j = n - 1;
    int gondolas = 0;
    while (i <= j){
        if (weights[i] + weights[j] <= x){
            i++ ;
        }
        j-- ;

        gondolas++ ;
    }

    cout << gondolas << '\n';
    
    return 0;
}