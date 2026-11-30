#include <bits/stdc++.h>
using namespace std;

int main() {

    long long n, d, m, l;
    cin>>n>>d>>m>>l;

    for(long long i = 2; i <= n; i++) {

        long long prev = (i-1-1)*m + l;
        long long nxt = (i-1)*m;

        if((prev / d * d + d) >= nxt) continue;

        for(long long j = prev / d * d + d; j < nxt; j+=d) {
            if(j%d == 0) {
                cout<<j<<endl;
                return 0;
            }
        }
    }

    long long a = (n-1)*m + l;

    cout<<a + (d - (a % d))<<endl;

    return 0;

}