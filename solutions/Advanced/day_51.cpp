#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<long long> nums;

    bool hasZero = false;

    for(int i = 1; i <= 4; i++) {
        int x;
        cin>>x;

        if(x == 0) hasZero = true;

        nums.push_back(x);
    }

    sort(nums.begin(), nums.end());

    int multiply = 0, addition = 0;

    for(int i = 0; i < 3; i++) {
        char c;
        cin>>c;

        if(c == '*') multiply++;
        else addition++;
    }

    if(hasZero && multiply > 0) {
        cout<<0<<endl;
        return 0;
    }

    if(multiply == 3) cout<<nums[0]*nums[1]*nums[2]*nums[3];
    else if(multiply == 2) {
        long long temp = nums[0] * nums[1];
        vector<long long> remaining = {temp, nums[2], nums[3]};
        sort(remaining.begin(), remaining.end());
        temp = remaining[0] * remaining[1];
        cout << temp + remaining[2] << endl;

    } else if(multiply == 1) {
        int temp = nums[0]*nums[1];

        cout<<temp + nums[2] + nums[3]<<endl;
    } else {
        cout<<nums[0]+nums[1]+nums[2]+nums[3]<<endl;
    }

    return 0;

}