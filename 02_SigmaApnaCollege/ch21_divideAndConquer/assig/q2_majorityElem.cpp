

/*

Question 2 : Given an array nums of size n, return the majority element. (MEDIUM) 
The majority element is the element that appears more than ⌊n / 2⌋ times. You may assume 
that the majority element always exists in the array.


Important Concept: Moore's Voting Algorithm
The main idea is that whenever we encounter an element different from our candidate, we decrease its count.

Think of it as cancellation:
Two different elements cancel each other.
Since the majority element appears more than n/2 times, it cannot be completely cancelled by all other elements.
Therefore, the majority element remains as the final candidate.

Moore's Voting Algorithm works on the idea of cancelling different elements.
Remember: Moore's Voting Algorithm is one of the most efficient approaches for finding the majority element when the question guarantees that a majority element exists.
*/


#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int>& nums) {  //tc=O(n), sc=O(1)
    int count = 0;
    int candidate = 0;

    for (int i = 0; i < nums.size(); i++) {
        if (count == 0) {
            candidate = nums[i];
        }

        if (nums[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }

    return candidate;
}

int main() {
    vector<int> nums = {3, 2, 3};

    cout << "Majority Element: " << majorityElement(nums);

    return 0;
}


// my bruteforce aproach  tc=O(n^2), sc=O(1)
// step1. iterate each elem and count freq
// step2: if count > n/2 return respective elem


#include <iostream>
#include <vector>
using namespace std;

int majorityElem(vector<int>& nums) {
    int n = nums.size();

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (nums[i] == nums[j]) {
                count++;
            }
        }

        if (count > n / 2) {
            return nums[i];
        }
    }

    return -1;
}

int main() {
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};

    cout << "Majority Element: " << majorityElement(nums) << endl;


    return 0;
}
