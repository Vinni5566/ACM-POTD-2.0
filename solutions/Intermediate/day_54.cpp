#include <bits/stdc++.h>
using namespace std;

int main() {

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int n;
    cin>>n;

    int interval = -1;

    int prev = -1;
    int curr = -1;

    for(int i = 0; i < n; i++) {
        char c;
        cin>>c;

        if(c == '1') {
            if(curr == -1) {
                curr = i;
            } else {
                prev = curr;
                curr = i;
                int currInterval = curr - prev;

                if(interval == -1) interval = currInterval;
                else {
                    if(interval != currInterval) {
                        cout<<"NO"<<endl;
                        return 0;
                    } 
                }
            }
        }

    }

    cout<<"YES"<<endl;

    return 0;
}