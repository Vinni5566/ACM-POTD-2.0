#include <bits/stdc++.h>
using namespace std;

void firstAndThirdQuadrant(int x, int y) {
    
    if(abs(x) == abs(y)) {
        if(x % 2 == 0) cout<<"white"<<endl;
        else cout<<"black"<<endl;
    } else {
        if(x % 2 == 0) cout<<"black"<<endl;
        else cout<<"white"<<endl;
    }

    return;
}

void secondAndFourthQuadrant(int x, int y) {
    if(abs(x) == abs(y)) {
        if(x % 2 == 0) cout<<"black"<<endl;
        else cout<<"white"<<endl;
    } else {
        if(x % 2 == 0) cout<<"white"<<endl;
        else cout<<"black"<<endl;
    }

    return;
}

int main() {

    int x, y;
    cin>>x>>y;

    if(x== 0 || y == 0) {
        cout<<"black"<<endl;
        return 0;
    }

    if(x > 0 && y > 0 || x < 0 && y < 0) {
        firstAndThirdQuadrant(x, y);
    } else if(x < 0 && y > 0 || x > 0 && y < 0) {
        secondAndFourthQuadrant(x, y);
    }

    return 0;
}