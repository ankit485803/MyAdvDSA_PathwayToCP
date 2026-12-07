

/*

5th Dec 2026 (Saturday)

qno 3561  https://leetcode.com/problems/resulting-string-after-adjacent-removals/?envType=daily-question&envId=2026-12-05

*/

//Approach (Using string or a stack)
//T.C : O(n)
//S.C : O(1), but we have used string st which I am ignoring as it's our result
class Solution {
public:
    string resultingString(string s) {
        string st; //you can use stack<char> s; as well

        for(char &ch : s) {
            if(!st.empty()) {
                int diff = abs(st.back() - ch);
                if(diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(ch);
        }

        return st;
        
    }
};