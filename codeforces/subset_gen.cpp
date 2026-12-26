#include <bits/stdc++.h>
using namespace std;

vector<int> elements = {0, 4, 56, 753, 789, 2};
int n = elements.size();
vector<int> subset;

void search(int k) {
    if (k == n) {
        // Process or print the current subset
        cout << "{ ";
        for (int x : subset) {
            cout << x << "  ";
        }
        cout << "}\n";
    } else {
        search(k + 1);
        subset.push_back(elements[k]);
        search(k + 1);
        subset.pop_back();
    }
}

int main() {
    search(0); // Start recursion at index 0
    return 0;
}
