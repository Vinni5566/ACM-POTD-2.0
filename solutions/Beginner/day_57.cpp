#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<vector<int>> lights = {{1, 1, 1},
                                  {1, 1, 1},
                                  {1, 1, 1}};

    vector<pair<int, int>> dir = {{0, 1}, {1, 0}, {-1, 0}, {0, -1}};

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {

            int x;
            cin>>x;

            if(lights[i][j] == 0) {
                if(x%2!=0) lights[i][j] = 1;
            } else {
                if(x%2!=0) lights[i][j] = 0;
            }

            for(auto& d: dir) {
                int nx = i+d.first;
                int ny = j+d.second;

                if(nx >= 0 && nx < 3 && ny >= 0 && ny < 3) {
                    if(lights[nx][ny] == 0) {
                        if(x%2!=0) lights[nx][ny] = 1;
                    } else { 
                        if(x%2!=0) lights[nx][ny] = 0;
                    }
                }
            }
        }
    }

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout<<lights[i][j];
        }

        cout<<endl;
    }

    return 0;
    
}