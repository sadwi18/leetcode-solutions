class Solution {
public:
    int maximumPossibleSize(vector<int>& nums) {
        int count=0;
        int prev_max=0;
        for(int num : nums) {
            if(num>=prev_max) {
                count++;
                prev_max=num;
            }
        }
        return count;
        
    }
};