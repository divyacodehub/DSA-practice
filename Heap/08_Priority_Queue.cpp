
#include <iostream>
#include <queue>
using namespace std;

int main() {

    // Max Priority Queue
    priority_queue<int> maxPQ;

    maxPQ.push(10);
    maxPQ.push(30);
    maxPQ.push(20);
    maxPQ.push(50);
    maxPQ.push(40);

    cout << "Max Priority Queue: ";

    while (!maxPQ.empty()) {
        cout << maxPQ.top() << " ";
        maxPQ.pop();
    }

    cout << endl;

    // Min Priority Queue
    priority_queue<int, vector<int>, greater<int>> minPQ;

    minPQ.push(10);
    minPQ.push(30);
    minPQ.push(20);
    minPQ.push(50);
    minPQ.push(40);

    cout << "Min Priority Queue: ";

    while (!minPQ.empty()) {
        cout << minPQ.top() << " ";
        minPQ.pop();
    }

    return 0;
}
