#include<iostream>
#include<vector>
using namespace std;

class MergeSort {
private:
    vector<int> arr;
    int comparisons;

public:
    //Constructor
    MergeSort(){
        comparisons = 0;
    }

    // Input Function
    void input(){
        int n, x;
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter elements:\n";
        for(int i = 0; i < n; i++){
            cin >> x;
            arr.push_back(x);
        }
    }
    // Merge Function
    void merge(int left, int mid, int right){
        vector<int> L(arr.begin() + left, arr.begin() + mid + 1);
        vector<int> R(arr.begin() + mid + 1, arr.begin() + right + 1);

        int i = 0, j = 0, k = left;

        while (i < L.size() && j < R.size()){
            comparisons++; // count comparisons

            if (L[i] <= R[j]){
                arr[k++] = L[i++];
            } else {
                arr[k++] = R[j++];
            }
        }
        // Copy remaining elements
        while(i < L.size()) {
            arr[k++] = L[i++];
        }
        while(j < R.size()) {
            arr[k++] = R[j++];
        }
    }
    //MergeSort Function
    void mergeSort(int left, int right){
        if (left < right) {
            int mid = left + (right - left) / 2;
            
            mergeSort(left, mid);
            mergeSort(mid + 1, right);
            merge(left, mid, right);
        }
    }
    //Display Function
    void display(){
        cout << "\nSorted Array:\n";
        for(int x : arr){
            cout << x << " ";
        }
        cout << "\nNumber of comparisons: " << comparisons << endl;
    }
    //Helper to start sort
    void sortArray(){
        mergeSort(0, arr.size() - 1);
    }
};

int main(){
    MergeSort obj;

    obj.input();
    obj.sortArray();
    obj.display();

    return 0;
}