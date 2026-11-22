#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin>>n;

    vector<int> even;
    vector<int> odd;

    for(int i = 1; i <= n; i++) {
        int x;
        cin>>x;

        if(x % 2 == 0) {
            even.push_back(i);
        } else {
            odd.push_back(i);
        }
    }

    if(even.size() < odd.size()) {
        cout<<even[0]<<endl;
    } else {
        cout<<odd[0]<<endl;
    }

    return 0;

}