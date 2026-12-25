
#include <bits/stdc++.h>
using namespace std;

int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
    priority_queue<pair<int, int>> pq;

    for (auto& box : boxTypes) {
        pq.push({box[1], box[0]});
    }

    int totalUnits = 0;

    while (!pq.empty() && truckSize > 0) {
        auto curr = pq.top();
        pq.pop();

        int units = curr.first;
        int boxes = curr.second;

        int take = min(boxes, truckSize);

        totalUnits += take * units;
        truckSize -= take;
    }

    return totalUnits;
}

int main() {
    vector<vector<int>> boxTypes = {
        {1, 3}, {2, 2}, {3, 1}
    };

    int truckSize = 4;

    cout << maximumUnits(boxTypes, truckSize);

    return 0;
}
