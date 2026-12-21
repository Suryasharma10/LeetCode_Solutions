class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        map<int,int>m;
        int count=0;
        int n=candyType.size();
        for(int i=0;i<n;i++){
            if(!m[candyType[i]] && count<n/2){
                m[candyType[i]]++;
                count++;
            }
        }
        return count;
    }
};