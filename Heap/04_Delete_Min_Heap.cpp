
#include <iostream>
using namespace std;

class MinHeap {
    int arr[100];
    int size;

public:
    MinHeap() {
        size = 0;
    }

    void insert(int val) {
        size++;
        int index = size - 1;

        arr[index] = val;

        while (index > 0) {
            int parent = (index - 1) / 2;

            if (arr[parent] > arr[index]) {
                swap(arr[parent], arr[index]);
                index = parent;
            }
            else {
                break;
            }
        }
    }

    void deleteRoot() {
        if (size == 0) {
            cout << "Heap is empty";
            return;
        }

        arr[0] = arr[size - 1];
        size--;

        int index = 0;

        while (index < size) {
            int left = 2 * index + 1;
            int right = 2 * index + 2;
            int smallest = index;

            if (left < size && arr[left] < arr[smallest]) {
                smallest = left;
            }

            if (right < size && arr[right] < arr[smallest]) {
                smallest = right;
            }

            if (smallest != index) {
                swap(arr[index], arr[smallest]);
                index = smallest;
            }
            else {
                break;
            }
        }
    }

    void display() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    MinHeap h;

    h.insert(50);
    h.insert(30);
    h.insert(40);
    h.insert(10);
    h.insert(20);

    cout << "Before deletion: ";
    h.display();

    h.deleteRoot();

    cout << "After deletion: ";
    h.display();

    return 0;
}
