class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        unordered_set<int> numSet;
        for(int i=0;i<n;i++) numSet.insert(nums[i]);
        int longest=1;
        for(int num : numSet){
            if(numSet.contains(num-1)){
                continue;
            }
            else{
                int currentNum=num;
                int currentSub=1;
                while(numSet.contains(currentNum+1)){
                    currentNum++;
                    currentSub++;
                }
                longest=max(longest,currentSub);
            }
        }
        return longest;
    }
};
