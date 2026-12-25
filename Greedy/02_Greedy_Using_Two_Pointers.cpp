
#include <bits/stdc++.h>
using namespace std;

int findContentChildren(vector<int>& greed, vector<int>& cookies) {
    sort(greed.begin(), greed.end());
    sort(cookies.begin(), cookies.end());

    int i = 0;
    int j = 0;

    while (i < greed.size() && j < cookies.size()) {
        if (cookies[j] >= greed[i]) {
            i++;
        }
        j++;
    }

    return i;
}

int main() {
    vector<int> greed = {1, 2, 3};
    vector<int> cookies = {1, 1};

    cout << findContentChildren(greed, cookies);

    return 0;
}
