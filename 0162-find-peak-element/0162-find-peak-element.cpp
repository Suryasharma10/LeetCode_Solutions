class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int idx=0;
        int max=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]>max){
                max=nums[i];
                idx=i;
            }
        }
        return idx;
    }
};