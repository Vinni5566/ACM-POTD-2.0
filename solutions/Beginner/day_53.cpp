#include <bits/stdc++.h>
using namespace std;

int main() {

    string s;
    cin>>s;

    int max_l = 0;
    int curr_l = 1;

    for(int i = 1; i < s.length(); i++) {
        if(s[i] == s[i-1]) {
            curr_l++;
        } else {
            max_l = max(max_l, curr_l);
            curr_l = 1;
        }
    }

    max_l = max(max_l, curr_l);

    if(max_l >= 7) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

    return 0;
}