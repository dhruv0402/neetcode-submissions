class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()) return false;
        vector<int> s1Count(26,0);
        vector<int> windowCount(26,0);
        for(int i=0;i<s1.size();++i){
             s1Count[s1[i] - 'a']++;
             windowCount[s2[i] - 'a']++;
        }
        if (s1Count == windowCount) return true;
        for (int right = s1.size(); right < s2.size(); ++right) {
            windowCount[s2[right] - 'a']++; 
            windowCount[s2[right - s1.size()] - 'a']--;
            if (s1Count == windowCount) return true;
        }
        return false;
    }
};
