class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> hp(128, 0);

        int len = 0;
        int i = 0;
        int j = 0;

        while (j < s.size()) {

            if (hp[s[j]] == 0) {
                hp[s[j]]++;
                len = max(len, j - i + 1);
                j++;
            }
            else {
                hp[s[i]]--;
                i++;
            }
        }

        return len;
    }
};