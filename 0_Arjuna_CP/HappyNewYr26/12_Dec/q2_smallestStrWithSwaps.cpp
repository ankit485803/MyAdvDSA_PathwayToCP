

/*

2nd Dec 2026 (Wednesday)

qno 1202  https://leetcode.com/problems/smallest-string-with-swaps/?envType=daily-question&envId=2026-12-02 

*/

class Solution {
    void dfs(int i, vector<bool>& vis, vector<int>& temp,
             vector<vector<int>>& v) {
        vis[i] = true;
        temp.push_back(i);
        for (auto& it : v[i])
            if (!vis[it])
                dfs(it, vis, temp, v);
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        vector<vector<int>> v(s.size());
        for (auto& it : pairs)
            v[it.front()].push_back(it.back()),
                v[it.back()].push_back(it.front());
        vector<bool> vis(s.size(), false);
        for (int i = 0; i < s.size(); i++) {
            if (!vis[i]) {
                vector<int> temp;
                dfs(i, vis, temp, v);
                string st;
                for (auto& it : temp)
                    st.push_back(s[it]);
                sort(st.begin(), st.end());
                sort(temp.begin(), temp.end());
                for (int i = 0; i < temp.size(); i++)
                    s[temp[i]] = st[i];
            }
        }
        return s;
    }
};