#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    string s = to_string(n);

    int i = 0;

    while (i < s.size()) {
        if (s.substr(i, 3) == "144") {
            i += 3;
        }
        else if (s.substr(i, 2) == "14") {
            i += 2;
        }
        else if (s[i] == '1') {
            i++;
        }
        else {
            cout << "NO"<<endl;
            return 0;
        }
    }

    cout << "YES"<<endl;
    return 0;
}