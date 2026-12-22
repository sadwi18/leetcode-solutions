class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int>s;
        int cnt=0;
        for(int i=0 ; i<nums.size() ; i++) {
            if(s.count(nums[i])) cnt++;
            s.insert(nums[i]);
        }
        return cnt;
    }
};