class Solution {
public:
    int minDeletion(string s, int k) {
        int ans=0;
        int n=s.length();
        map<char,int> mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        while(mp.size()>k){
            auto it =min_element(mp.begin(),mp.end(),[](auto &a , auto &b){
                return a.second<b.second;
            });
            ans+=it->second;
            mp.erase(it);
        }
        return ans;
    }
};