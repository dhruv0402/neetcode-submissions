class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int right = 0;
        int ans = 0;
        unordered_set<char> hashset;
        while (right < s.length()) {
            while (hashset.count(s[right])) {
                hashset.erase(s[left]);
                left++;
            }
            hashset.insert(s[right]);
            ans = max(ans, right - left + 1);
            right++;
        }
        
        return ans;
    }
};
