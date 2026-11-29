

git commit -m "feat(sigmaApnaCollege): done with assig Ques and ready to start newChap tcSc (ch21_divideAndConquer)" 
/*

Question 3 : Given an array of integers. Find the Inversion Count in the array. (HARD) 
Inversion Count: For an array, inversion count indicates how far (or close) the array is 
from being sorted. If the array is already sorted then the inversion count is 0. If an array 
is sorted in the reverse order then the inversion count is the maximum. 
Formally, two elements a[i] and a[j] form an inversion if a[i] > a[j] and i < j.

*/



#include <iostream>
using namespace std;

int inversionCount(int arr[], int n) {  //tc=O(n^2), sc=O(1) bruteForce and optimized using MODIFIED mergeSort
    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            if (arr[i] > arr[j]) {
                count++;
            }
        }
    }

    return count;
}

int main() {
    int arr[] = {2, 4, 1, 3, 5};
    int n = 5;

    cout << "Inversion Count: " << inversionCount(arr, n) << endl;

    return 0;
}



// Optimized Approach: Modified Merge Sort --- tc=O(nlogN), sc=O(n)
//Total=Left Count+Right Count+Merge Count

#include <iostream>
using namespace std;

long long merge(int arr[], int si, int mid, int ei) { 
    int temp[100000];

    int i = si;
    int j = mid + 1;
    int k = 0;

    long long count = 0;

    while (i <= mid && j <= ei) {

        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        }
        else {
            temp[k++] = arr[j++];

            // Count inversions
            count += (mid - i + 1);
        }
    }

    // Copy remaining left elements
    while (i <= mid) {
        temp[k++] = arr[i++];
    }

    // Copy remaining right elements
    while (j <= ei) {
        temp[k++] = arr[j++];
    }

    // Copy sorted elements back
    for (i = si, k = 0; i <= ei; i++, k++) {
        arr[i] = temp[k];
    }

    return count;
}

long long mergeSort(int arr[], int si, int ei) {

    if (si >= ei) {
        return 0;
    }

    int mid = si + (ei - si) / 2;

    long long leftCount = mergeSort(arr, si, mid);
    long long rightCount = mergeSort(arr, mid + 1, ei);
    long long mergeCount = merge(arr, si, mid, ei);

    return leftCount + rightCount + mergeCount;
}

int main() {
    int arr[] = {2, 4, 1, 3, 5};

    int n = 5;

    cout << "Inversion Count: " << mergeSort(arr, 0, n - 1) << endl;

    return 0;
}
