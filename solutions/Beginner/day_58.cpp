#include <bits/stdc++.h>
using namespace std;

int main() {

    int n, k;
    cin>>n>>k;

    int curr_l = 0;
    int max_l = 0;

    for(int i = 0; i < n; i++) {

        char c;
        cin>>c;

        if(i == n-1 && c == '#')  {
            cout<<"N0"<<endl;
            return 0;
        }

        if(c == '#') {
            curr_l++;
        } else {
            max_l = max(max_l, curr_l);
            curr_l = 0;
        }
    }

    max_l = max(max_l, curr_l);

    if(max_l >= k) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;

    return 0;
}