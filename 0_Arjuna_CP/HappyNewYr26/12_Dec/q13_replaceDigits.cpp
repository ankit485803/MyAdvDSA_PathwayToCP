

/*

13th Dec 2026 (Sunday)

qno 1844 https://leetcode.com/problems/replace-all-digits-with-characters/?envType=daily-question&envId=2026-12-13

*/

class Solution {
public:
    string replaceDigits(string s) {  //tc=O(n), sc=O(1) using simulation Observation
        int n = s.size();

        for(int i=1; i<n; i += 2) {  //only at oddIdx
            char shiftedCh = s[i-1] + (s[i] - '0');
            s[i] = shiftedCh;
        }

        return s;
    }
};