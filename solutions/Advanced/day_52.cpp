#include <bits/stdc++.h>
using namespace std;

int main() {

    int n, m, k;
    cin>>n>>m>>k;

    int col;

    if(k % n == 0) col = k/n;
    else col = k/n + 1;

    int row = k - ((col-1)*n);

    int res = m*(row-1) + col;

    cout<<res<<endl;

    return 0;


}