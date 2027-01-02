class Solution {
public:
    int secondHighest(string s) {
        int ans=-1;
        vector<int>temp;
        map<int,int>m;
        int n=s.length();
        for(int i=0;i<n;i++){
            if(s[i]-'0'>=0 && s[i]-'0'<=9){
                if(!m[s[i]]){
                    temp.push_back(s[i]-'0');
                    m[s[i]]++;
                }
            }
        }
        if(temp.size()<=1){
            return -1;
        }
        sort(temp.begin(),temp.end(),greater<int>());
        return temp[1];
    }
};