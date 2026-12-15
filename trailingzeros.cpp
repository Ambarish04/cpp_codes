# include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n ;
    cin >> n;
    long long num ;
    num = 0;
    long long i ; 
    i = 1;
    while(i >= 1){
        if (floor(n / (pow(5,i))) == 0 ) break;
        else {
            num = num + floor(n / (pow(5,i)));
        }
        i = i+1;}
    cout << num << "\n" ; 
    
    return 0;
}