#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    void solve(string digits, size_t index, string output,
               vector<string>& ans, string mapping[]) {

        if (index >= digits.length()) {
            ans.push_back(output);
            return;
        }

        int number = digits[index] - '0';
        string value = mapping[number];

        for (size_t i = 0; i < value.length(); i++) {
            output.push_back(value[i]);

            solve(digits, index + 1, output, ans, mapping);

            output.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> ans;

        if (digits.empty()) {
            return ans;
        }

        string mapping[10] = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        solve(digits, 0, "", ans, mapping);

        return ans;
    }
};

int main() {
    Solution obj;

    string digits;
    cout << "Enter digits: ";
    cin >> digits;

    vector<string> result = obj.letterCombinations(digits);

    for (string combination : result) {
        cout << combination << " ";
    }

    return 0;
}