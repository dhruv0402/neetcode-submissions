#include <string>
#include <unordered_map>
#include <vector>

class Solution {
public:
    string minWindow(std::string s, std::string t) {
        if (s.length() == 0 || t.length() == 0 || s.length() < t.length()) {
            return "";
        }

        unordered_map<char, int> mapT;
        for (int i = 0; i < t.length(); i++) {
            mapT[t[i]]++;
        }

        int required = mapT.size();
        int l = 0, r = 0;
        int create = 0;
        int ans[3] = {-1, 0, 0};
        unordered_map<char, int> subStringMap;

        while (r < s.length()) {
            char c = s[r];
            subStringMap[c]++;

            if (mapT.count(c) && subStringMap[c] == mapT[c]) {
                create++;
            }

            while (l <= r && required == create) {
                c = s[l];
                if (ans[0] == -1 || ans[0] >= r - l + 1) {
                    ans[0] = r - l + 1;
                    ans[1] = l;
                    ans[2] = r;
                }

                subStringMap[c]--;
                if (mapT.count(c) && subStringMap[c] < mapT[c]) {
                    create--;
                }
                l++;
            }
            r++;
        }

        if (ans[0] == -1) {
            return "";
        } else {
            return s.substr(ans[1], ans[0]);
        }
    }
};
