#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
    void generateParentheses(int open, int close, string current, vector<string> &result) {
        // Base case: if both open and close parentheses are used up
        if (open == 0 && close == 0) {
            result.push_back(current);
            return;
        }
        
        // Recursive cases
        if (open > 0) {
            generateParentheses(open - 1, close, current + '(', result);
        }
        if (close > open) {
            generateParentheses(open, close - 1, current + ')', result);
        }
    }
    
public:
    vector<string> generateParenthesis(int n) {
        vector<string> result;
        generateParentheses(n, n, "", result);
        return result;
    }
};

int main() {
    Solution sol;
    
    // Example usage:
    int n = 3;
    vector<string> combinations = sol.generateParenthesis(n);
    
    // Output the generated combinations
    cout << "Generated combinations for n = " << n << ":" << endl;
    for (const string& comb : combinations) {
        cout << comb << endl;
    }
    
    return 0;
}
