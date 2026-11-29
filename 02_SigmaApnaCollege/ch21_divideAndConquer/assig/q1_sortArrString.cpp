
git commit -m "feat(sigmaApnaCollege): complete Lec this chap with merge, quickSort and search in sortedArr (ch21_divideAndConquer)" 
/*

29th Nov 2026 (Sunday)

Question 1 : Apply Merge sort to sort an array of Strings. (Assume that all the characters 
in all the Strings are in lowercase). (EASY) 

Sample Input 1 : arr = { "sun", "earth", "mars", "mercury" } 
Sample Output 1 : arr = { "earth", "mars", "mercury", "sun"}


tc=O(n logN) worst+avg+best, sc=O(n)

*/



#include <iostream>
#include <string>
using namespace std;

// Merge two sorted halves
void merge(string arr[], int si, int mid, int ei) {
    string temp[100];

    int i = si;
    int j = mid + 1;
    int k = 0;

    // Compare and merge in alphabetical order
    while (i <= mid && j <= ei) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
        }
    }

    // Copy remaining elements of left half
    while (i <= mid) {
        temp[k++] = arr[i++];
    }

    // Copy remaining elements of right half
    while (j <= ei) {
        temp[k++] = arr[j++];
    }

    // Copy sorted elements back to original array
    for (i = si, k = 0; i <= ei; i++, k++) {
        arr[i] = temp[k];
    }
}

// Merge Sort function
void mergeSort(string arr[], int si, int ei) {
    if (si >= ei) {
        return;
    }

    int mid = si + (ei - si) / 2;

    mergeSort(arr, si, mid);
    mergeSort(arr, mid + 1, ei);

    merge(arr, si, mid, ei);
}

int main() {
    string arr[] = {"sun", "earth", "mars", "mercury"};

    int n = sizeof(arr) / sizeof(arr[0]);

    mergeSort(arr, 0, n - 1);

    cout << "Sorted array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0; 
}
