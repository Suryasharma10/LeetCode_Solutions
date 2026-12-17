class Solution {
public:
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        int count=0;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            int x=i;
            while(x>0){
                if(x%2==1){
                    count++;
                }
                x/=2;
            }
            if(count==k){
                ans+=nums[i];
            }
            count=0;
        }
        return ans;
    }
};