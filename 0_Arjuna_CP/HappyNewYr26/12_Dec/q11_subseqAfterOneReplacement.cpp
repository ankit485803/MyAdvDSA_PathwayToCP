
/*

11th Dec 2026 (Friday)

qno 3983  https://leetcode.com/problems/subsequence-after-one-replacement/description/?envType=daily-question&envId=2026-12-11


*/


class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int exact = 0;   // longest prefix of s matched with no change
        int fixed = 0;   // longest prefix of s matched with at most one change

        for (char c : t) {
            int next = fixed;
            if (fixed < n && c == s[fixed]) next = fixed + 1;
            next = max(next, exact + 1);

            if (exact < n && c == s[exact]) exact++;
            fixed = next;
        }

        return fixed >= n;
    }
};