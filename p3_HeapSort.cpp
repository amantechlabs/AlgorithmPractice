#include <iostream>
#include <vector>
using namespace std;

class HeapSort {
private:
    vector<int> arr;
    int comparisons;

public:
    // Constructor
    HeapSort() {
        comparisons = 0;
    }

    // Input function
    void input() {
        int n, x;
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter elements:\n";
        for (int i = 0; i < n; i++) {
            cin >> x;
            arr.push_back(x);
        }
    }

    // Heapify function
    void heapify(int n, int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        // Compare left child
        if (left < n) {
            comparisons++;
            if (arr[left] > arr[largest]) {
                largest = left;
            }
        }

        // Compare right child
        if (right < n) {
            comparisons++;
            if (arr[right] > arr[largest]) {
                largest = right;
            }
        }

        // Swap and continue heapifying
        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(n, largest);
        }
    }

    // Heap Sort function
    void sortArray() {
        int n = arr.size();

        // Build max heap
        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify(n, i);
        }

        // Extract elements one by one
        for (int i = n - 1; i > 0; i--) {
            swap(arr[0], arr[i]);
            heapify(i, 0);
        }
    }

    // Display function
    void display() {
        cout << "\nSorted array:\n";
        for (int x : arr) {
            cout << x << " ";
        }

        cout << "\nNumber of comparisons: " << comparisons << endl;
    }
};

int main() {
    HeapSort obj;

    obj.input();
    obj.sortArray();
    obj.display();

    return 0;
}