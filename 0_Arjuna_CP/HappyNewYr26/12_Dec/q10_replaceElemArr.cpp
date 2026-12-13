

/*

10th Dec 2026 (Thursday)

qno 2295  https://leetcode.com/problems/replace-elements-in-an-array/?envType=daily-question&envId=2026-12-10

*/

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp; //number -> index
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto &vec : operations) {
            int num = vec[0];
            int idx = mp[num];
            nums[idx] = vec[1];
            mp[vec[1]] = idx;
        }
        return nums;

    }
};