class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        map<int,int>m;
        for(int i=0;i<n;i++){
            m[bulbs[i]]++;
        }
        vector<int>res;
        for(auto it : m){
            if(it.second%2!=0){
                res.push_back(it.first);
            }
        }
        return res;

    }
};