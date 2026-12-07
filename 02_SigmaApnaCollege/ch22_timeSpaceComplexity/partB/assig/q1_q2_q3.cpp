
git commit -m "feat(sigmaApnaCollege): complete all the video lec from this chap (ch22_timeSpaceComplexity)" 
/*

5th Dec 2026 (Saturday)

Guess tc of following
three ways: RecursiveFun solve eqn, draw stack tree eachSteps, approx dryRun and observation what's operation occur

tc=total calls * time in eachCall, sc = maxDepth * memory in eachCall

*/

#include <iostream>
using namespace std;


int main() {
    int i, j, k = 0;
    int n = 4;  //may be size of array

    for(i = n/2; i<=n; i++) {  //tc=O(nlogN), sc=O(1)
        for(j=2; j<=n; j = j*2) {
            k = k + n/2;
        }
    }

    return 0;
}



//q2
for(int i=0; i<n; i++) {  //tc=O(logk*n)
    i *= k;
}


/*
c) 
Algorithm A and B have a worst-case running time of O(n) and O(logn), respectively. 
Therefore, algorithm B always runs faster than algorithm A. 
A. True 
B. False


ans: False, because Big-O describes an asymptotic upper bound, not the actual execution time.
*/