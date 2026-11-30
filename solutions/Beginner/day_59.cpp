#include <bits/stdc++.h>
using namespace std;

int main() {

    long long n, k;
    cin>>n>>k;

    long long even = n/2, odd = n/2;

    if(n % 2 != 0) odd++;

    if(k <= odd) {
        cout<<2*k-1<<endl;
    } else {
        k -= odd;
        cout<<2*k<<endl;
    }

    return 0;
}