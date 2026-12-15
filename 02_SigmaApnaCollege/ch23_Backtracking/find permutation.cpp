//15th Dec 2026 (Tuesday) tc=O(n!) factorial time, sc=O(n) due to recessive stack calls


#include <iostream>
#include <string>
using namespace std;

void permutations(string str, string ans) {
    int n = str.size();

    // Base case
    if (n == 0) {
        cout << ans << "\n";
        return;
    }

    // Recursive calls
    for (int i = 0; i < str.size(); i++) {
        char ch = str[i];

        // Remove the chosen character
        string nextStr = str.substr(0, i) + str.substr(i + 1, n - i - 1);

        // Recursive call with the chosen character
        permutations(nextStr, ans + ch);
    }
}

int main() {
    string str = "abc";
    string ans = "";

    permutations(str, ans);

    return 0;
}
