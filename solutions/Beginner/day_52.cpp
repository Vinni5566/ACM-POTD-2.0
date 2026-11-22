#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin>>n;

    int cnt1 = 0, cnt2 = 0, cnt3 = 0;

    for(int i = 0; i < n; i++) {
        int x;
        cin>>x;

        if(x == 1) cnt1++;
        else if(x == 2) cnt2++;
        else cnt3++;
    }

    cout<<cnt1+cnt2+cnt3-max(cnt1, max(cnt2, cnt3))<<endl;

    return 0;

}