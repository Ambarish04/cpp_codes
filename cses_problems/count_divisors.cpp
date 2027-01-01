# include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);

    int n ;
    cin >> n ;
    while (n--){
        int x ;
        cin >> x ;
        vector<pair<int,int>> pi;
        for (int i = 2 ; i*i <=x ; i++){
            int count = 0;
            while (x%i == 0){
                count+=1;
                x/=i;
            }
            if (count > 0){
                pi.emplace_back(i , count); // Slightly faster, constructs in-place
            }
        }    
        if (x > 1){pi.emplace_back(x ,1);}
        int divisors = 1;
        for (auto p : pi){
            divisors = divisors * (p.second+1);
        }
        cout << divisors << "\n" ;
    }
    return 0;
}