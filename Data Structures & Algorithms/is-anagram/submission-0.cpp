class Solution {
public:
    bool isAnagram(string s, string t) {
         int ls=s.length();
         int lt=t.length();
         if(ls!=lt) return false;
         int count[26]={0};
         for(int i=0;i<ls;i++){
            count[s[i]-'a']++;
            count[t[i]-'a']--;
         }
         for(int c : count){
            if(c!=0) return false;
         }
         return true;
    }
};
