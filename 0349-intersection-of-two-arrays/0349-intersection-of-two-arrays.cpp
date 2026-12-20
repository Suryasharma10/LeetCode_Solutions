class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int p=nums2.size();
        map<int,int>m;
        for(int i=0;i<p;i++){
            m[nums2[i]]++;
        }
        vector<int>res;
        map<int,int>a;
        for(int i=0;i<n;i++){
            if(m[nums1[i]] && !a[nums1[i]]){
                res.push_back(nums1[i]);
                a[nums1[i]]++;
            }else{
                a[nums1[i]]++;
            }
        }
        return res;
    }
};