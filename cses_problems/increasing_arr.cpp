# include <bits/stdc++.h>
using namespace std;
int main(){
    long long n ;
    cin >> n;
    vector <long long> arr;
    for(long long i = 0; i < n ; i++){
        long long x ; 
        cin >> x ;
        arr.push_back(x);
    }
    long long sum = 0;
    for (long long i = 0 ; i < n-1 ; i++){
        if (arr[i] >= arr[i+1]){
            sum = sum + (arr[i] - arr[i+1]) ;
            arr[i+1] = arr[i];}
    }
    cout << sum << "\n" ;
    return 0;
}