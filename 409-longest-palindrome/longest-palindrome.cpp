class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> mp;

        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        int result = 0;
        bool isodd = false;

        // First loop: Add even frequencies and detect odd frequencies
        for (auto i : mp) {
            int value = i.second;

            if (value % 2 == 0) {
                result += value;
            } 
            else {
                isodd = true;
            }
        }

        if (isodd == false) {
            return result;
        }

        // Second loop: Add usable characters from odd frequencies
        for (auto i : mp) {
            int value = i.second;

            if (value % 2 == 1) {
                result += value - 1;
            }
        }

        return result + 1;
    }
};