class Solution {
public:
    int firstUniqChar(string s) {
        int freq[26] = {0};

        // Pass 1: count occurrences
        for (char c : s) {
            freq[c - 'a']++;
        }

        // Pass 2: find first index with count 1
        for (int i = 0; i < s.size(); i++) {
            if (freq[s[i] - 'a'] == 1) {
                return i;
            }
        }

        return -1;
    }
};