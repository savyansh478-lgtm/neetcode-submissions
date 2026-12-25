class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;

        int count[256] = {0};

        for (int i = 0; i < s.size(); i++) {
            count[s[i]]++;  // Add 1 for characters in s
            count[t[i]]--;  // Subtract 1 for characters in t
        }

        for (int i = 0; i < 256; i++) {
            if (count[i] != 0) {
                return false;
            }
        }

        return true;
    }
};
