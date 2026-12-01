class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        vector<int> hp(256, 0);

        int i = 0;
        int j = 0;
        int count = 0;

        while (j < s.size()) {

            while (hp[s[j]] > 0) {
                hp[s[i]]--;
                i++;
            }

            hp[s[j]]++;

            count = max(count, j - i + 1);

            j++;
        }

        return count;
    }
};