#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin>>n;

    vector<int> a(n);

    int sum = 0;

    for(int i = 0; i < n; i++) {
        cin>>a[i];
        sum+=a[i];
    }

    sort(a.begin(), a.end());

    int idx = 0;

    while(sum > 0 && sum % 2 == 0 && idx < n) {
        if(a[idx] % 2 != 0) {
            sum -= a[idx];
            break;
        }

        idx++;
    }

    if(sum % 2 != 0) cout<<sum<<endl;
    else cout<<0<<endl;

    return 0;

}
