#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string s;
    cin >> s;

    int max_len = 1;
    int curr_len = 1;

    for (size_t i = 1; i < s.length(); ++i) {
        if (s[i] == s[i - 1]) {
            curr_len++;
            max_len = max(max_len, curr_len);
        } else {
            curr_len = 1;
        }
    }

    cout << max_len << "\n";
    return 0;
}
