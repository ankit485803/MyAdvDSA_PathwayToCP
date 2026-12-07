

/*

4th Dec 2026 (Friday)

qno 3884  https://leetcode.com/problems/first-matching-character-from-both-ends/?envType=daily-question&envId=2026-12-04

*/

class Solution {
public:
    int firstMatchingIndex(string s) {  //tc=O(n), sc=O(1) using simple observation
        int n = s.length();

        for(int i=0; i<(n+1)/2; i++) {
            if(s[i] == s[n-i-1]) {
                return i;
            }
        }
        return -1;
    }
};