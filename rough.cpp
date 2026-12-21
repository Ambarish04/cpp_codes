# include <bits/stdc++.h>
using namespace std;
int main(){
    set <int> s;
    s.insert(1);
    s.insert(2);
    s.insert(2);
    s.insert(3);
    cout << s.count(2) << "\n";
    
    return 0;

}