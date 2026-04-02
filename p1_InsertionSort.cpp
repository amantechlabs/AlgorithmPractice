#include<iostream>
#include<vector>
using namespace std;

class InsertionSort{
private:
    vector<int> arr;
    int comparisons;
public:
    //constructor
    InsertionSort(){
        comparisons = 0;
    }
    //Input Function
    void input(){
        int n, x;
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter elements: \n";
        for(int i = 0; i < n; i++){
            cin >> x;
            arr.push_back(x);
        }
    }
    //Insertion Sort Function
    void sortArray(){
        int n = arr.size();
        for(int j = 1; j < n; j++){
            int key = arr[j];
            int i = j - 1;

            while(i >= 0){
                comparisons++; //count comparison

                if(arr[i] > key) {
                    arr[i + 1] = arr[i];
                    i--;
                } else{
                    break;
                }
            }
            arr[i + 1] = key;
        }
    }
    //Display Function
    void display(){
        cout << "\nSorted array: \n";
        for(int x : arr){
            cout << x << " ";
        }
        cout << "\nNumber of comparisons: " << comparisons << endl;
    }
};

int main(){
    InsertionSort obj;
    obj.input();
    obj.sortArray();
    obj.display();

    return 0;
}