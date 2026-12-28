# include <iostream>
using namespace std;

void process(int n ,int first ,int last ,int  intermediate){
    if (n == 1) {
        cout << first << " " << last << "\n" ;
        return ;
    }
    process(n-1 , first , intermediate , last);
    cout << first << " " << last << "\n" ;
    process(n-1 , intermediate , last , first);
}

int main(){
    int n;
    cin >> n ;
    int first = 1 ;
    int intermediate = 2;
    int last = 3;
    cout << (1 << n) - 1 << "\n";
    process( n , first , last , intermediate);
}