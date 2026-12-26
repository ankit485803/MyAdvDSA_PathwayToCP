

/*

16th Dec 2026 (Wednesday)

qno 3738 https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/description/?envType=daily-question&envId=2026-12-16 

*/

//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        
        int prevSubarrayLen = 0;
        int i = 0;

        int result = 1;

        while(i < n) {
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1])
                j++;
            
            int len = j-i+1;

            //case-1 Increase by +1
            result = max(result, min(len+1, n));

            //Case 2 : explore merging
            if(i >= 2) {
                bool changeLeft = (nums[i-2] <= nums[i]);

                bool changeCurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);


                if(changeLeft || changeCurr) {
                    result = max(result, prevSubarrayLen + len);
                }
            }

            prevSubarrayLen = len;
            i = j+1;
        }

        return result;
    }
};