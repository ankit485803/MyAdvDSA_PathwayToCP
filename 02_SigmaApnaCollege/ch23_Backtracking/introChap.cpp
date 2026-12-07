
git commit -m "feat(sigmaApnaCollege): start this newChap and covers tyes of backtracking and subsets (ch23_Backtracking)" 
/*

7th Dec 2026 (Monday)

jab hm kisi recursionFun mai back se traces karte hai values and then print called Recursion

Tyes of Backtracking: 
            Decision: yes/no
            Optimization: Best/one
            Enumeration: count total no/sum

ok

jo prob recursion se solve karte tc=O(2^n) and usko hm DP se optimization which we'll read in upcoming chap
*/


#include <iostream>
#include <vector>
#include <string>
using namespace std;


void printArr(int arr[], int n) {
    for(int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}


//backtracing on 1D arr
void changeArr(int arr[], int n, int i) {
    if(i == n) {  //baseCase hit
        printArr(arr, n);
        return;
    }

    arr[i] = i+1;
    changeArr(arr, n, i+1);
    arr[i] -= 2;  //hm 2 se kam trace karenge
}


int main() {
    int arr[5] = {0};
    int n = 5;  //arrSize

    changeArr(arr, n, 0);
    printArr(arr, n);


    return 0;
}

/*output
sanja@IITP:/mnt/c/Users/sanja/Desktop/LabSession$ notepad sigmaApnaCollege.cpp
^Csanja@IITP:/mnt/c/Users/sanja/Desktop/LabSession$ g++ sigmaApnaCollege.cpp -o myRunFile.exe
sanja@IITP:/mnt/c/Users/sanja/Desktop/LabSession$ ./myRunFile.exe
1 2 3 4 5
-1 0 1 2 3
sanja@IITP:/mnt/c/Users/sanja/Desktop/LabSession$

*/