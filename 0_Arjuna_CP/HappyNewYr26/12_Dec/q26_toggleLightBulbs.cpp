

/*

26th Dec 2026 (Saturday)

qno 3862  https://leetcode.com/problems/toggle-light-bulbs/?envType=daily-question&envId=2026-12-26

*/

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {  //tc=O(n), sc=O(1)
        vector<int> freq(101, 0);  //from 0 to 100
        
        for(int b : bulbs) {
            freq[b]++;
        }

        vector<int> ans;

        for(int i=1; i <= 100; i++) {
            if(freq[i] % 2 == 1) {  //only ODD
                ans.push_back(i);
            }
        }

        return ans;
    }
};