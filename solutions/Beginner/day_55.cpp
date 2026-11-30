#include <bits/stdc++.h>
using namespace std;

int main() {

    int n, k;
    cin>>n>>k;

    if(k > n) {
        cout<<-1<<endl;
        return 0;
    }

    vector<int> points(n);

    for(int i = 0; i < n; i++) cin>>points[i];

    sort(points.begin(),points.end());

    int idx = n-1;

    while(k > 1 && idx >= 0) {
        idx--;
        k--;
    }

    cout<<points[idx]<<" "<<points[idx]<<endl;

    return 0;
}