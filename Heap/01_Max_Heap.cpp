
#include <iostream>
using namespace std;

class MaxHeap {
    int arr[100];
    int size;

public:
    MaxHeap() {
        size = 0;
    }

    void insert(int val) {
        size++;
        int index = size - 1;

        arr[index] = val;

        while (index > 0) {
            int parent = (index - 1) / 2;

            if (arr[parent] < arr[index]) {
                swap(arr[parent], arr[index]);
                index = parent;
            }
            else {
                break;
            }
        }
    }

    int getMax() {
        if (size == 0) {
            cout << "Heap is empty";
            return -1;
        }

        return arr[0];
    }

    void display() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    MaxHeap h;

    h.insert(10);
    h.insert(20);
    h.insert(15);
    h.insert(30);
    h.insert(40);

    cout << "Max Heap: ";
    h.display();

    cout << "Maximum element: " << h.getMax();

    return 0;
}
