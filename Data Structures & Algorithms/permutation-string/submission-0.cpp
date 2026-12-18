class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()) return false;
        unordered_map<char,int> s1Map;
        unordered_map<char,int> windowMap;
        for (int i = 0; i < s1.size(); ++i) {
            s1Map[s1[i]]++;
            windowMap[s2[i]]++;
        }
        if (s1Map == windowMap) return true;
        for (int right = s1.size(); right < s2.size(); ++right) {
            char newChar = s2[right];
            char oldChar = s2[right - s1.size()];
            windowMap[newChar]++;
            windowMap[oldChar]--;
            if (windowMap[oldChar] == 0) {
                windowMap.erase(oldChar);
            }
            if (s1Map == windowMap) return true;
        }
        return false;
    }
};
