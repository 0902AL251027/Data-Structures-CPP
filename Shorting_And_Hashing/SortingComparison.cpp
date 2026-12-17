
#include <iostream>
using namespace std;

// Bubble Sort
int bubbleSort(int a[], int n) {
    int comp = 0;

    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            comp++;

            if(a[j] > a[j+1]) {
                swap(a[j], a[j+1]);
            }
        }
    }

    return comp;
}

// Selection Sort
int selectionSort(int a[], int n) {
    int comp = 0;

    for(int i = 0; i < n-1; i++) {
        int min = i;

        for(int j = i+1; j < n; j++) {
            comp++;

            if(a[j] < a[min]) {
                min = j;
            }
        }

        swap(a[i], a[min]);
    }

    return comp;
}

// Insertion Sort
int insertionSort(int a[], int n) {
    int comp = 0;

    for(int i = 1; i < n; i++) {
        int key = a[i];
        int j = i-1;

        while(j >= 0) {
            comp++;

            if(a[j] > key) {
                a[j+1] = a[j];
                j--;
            }
            else {
                break;
            }
        }

        a[j+1] = key;
    }

    return comp;
}

// Display Array
void display(int a[], int n) {
    for(int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    int n = 5;

    int arr1[5] = {5, 3, 8, 2, 1};
    int arr2[5] = {5, 3, 8, 2, 1};
    int arr3[5] = {5, 3, 8, 2, 1};

    cout << "Original Array: ";
    display(arr1, n);

    int c1 = bubbleSort(arr1, n);
    int c2 = selectionSort(arr2, n);
    int c3 = insertionSort(arr3, n);

    cout << "\nBubble Sort: ";
    display(arr1, n);
    cout << "Comparisons: " << c1 << endl;

    cout << "\nSelection Sort: ";
    display(arr2, n);
    cout << "Comparisons: " << c2 << endl;

    cout << "\nInsertion Sort: ";
    display(arr3, n);
    cout << "Comparisons: " << c3 << endl;

    return 0;
}
