#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);

    int n;
    cin >> n ;
    vector <long long> values ;
    for (int i = 0 ; i < n ; i++){
        long long x;
        cin >> x;
        values.push_back(x);
    }
    sort(values.begin() , values.end());
    int i = 0 ;
    int j = 1;
    vector <long long> unique;
    while(j < n){
        unique.push_back(values[i]) ;
        while (values[i] == values[j] && j < n){ j++ ;}
        i = j;
    }
    cout << unique.size() << '\n' ;
    return 0;
}

/*method 2 ::
----------------using built-in functions---------------
    sort(values.begin() , values.end());
    values.erase(unique(values.begin() , values.end()) , values.end() );
    values.size()
*/
