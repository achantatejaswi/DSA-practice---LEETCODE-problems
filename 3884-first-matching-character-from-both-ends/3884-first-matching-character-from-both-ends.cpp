class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        
        // Check from the outside in
        for (int i = 0; i < n; i++) {
            if (s[i] == s[n - i - 1]) {
                return i; // Return the smallest matching index
            }
        }
        
        return -1; // No match found
    }
};
