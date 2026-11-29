
git commit -m "feat(sigmaApnaCollege): done with assigQues Recursion chap, start newChap (ch21_divideAndConquer)" 
/*

25th Nov 2026 (Wednesday - after Chhath Puja)

in this chap-- Divide and Conquer hm solve prob using Recursive approach
mergeSort, quick sort, search in rotated sorted arr


tc = O(n^2) hai selection, insertion, bubble, count sort ka hota hai
tc=O(nlogN) -- inbuilt function c++ and merge sort ka bhi but sc=O(n)


*/

Important Concept: Moore's Voting Algorithm
The main idea is that whenever we encounter an element different from our candidate, we decrease its count.

Think of it as cancellation:
Two different elements cancel each other.
Since the majority element appears more than n/2 times, it cannot be completely cancelled by all other elements.
Therefore, the majority element remains as the final candidate.

Moore's Voting Algorithm works on the idea of cancelling different elements.
Remember: Moore's Voting Algorithm is one of the most efficient approaches for finding the majority element when the question guarantees that a majority element exists.