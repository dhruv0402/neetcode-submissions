class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> hashSet;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(hashSet.contains(nums[i])){
                return true;
            }
            else{
                hashSet.insert(nums[i]);
            }
        }
        return false;
    }
};