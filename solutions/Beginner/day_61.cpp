#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin>>n;

    int sitting = 0, standing = 0;

    vector<char> positions(n);

    for(int i = 0; i < n; i++) {
        cin>>positions[i];

        if(positions[i] == 'X') standing++;
        else sitting++;
    }

    if(sitting < standing) {
        int k = n/2 - sitting;
        cout<<k<<endl;

        int idx = 0;

        while(k > 0 && idx < n) {
            if(positions[idx] == 'X') {
                positions[idx] = 'x';
                k--;
            }

            idx++;
        }

    }

    else if(sitting > standing) {
        int k = n/2 - standing;
        cout<<k<<endl;

        int idx = 0;

        while(k > 0 && idx < n) {
            if(positions[idx] == 'x') {
                positions[idx] = 'X';
                k--;
            }

            idx++;
        }

    }

    else {
        cout<<0<<endl;
    }

    for(char c : positions) cout<<c;

    return 0;
}