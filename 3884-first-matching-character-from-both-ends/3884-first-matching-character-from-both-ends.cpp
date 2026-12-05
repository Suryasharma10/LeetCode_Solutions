class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.length();
        int j=n-1;
        for(int i=0;i<=j;i++){
            if(s[i]==s[j]){
                return i;
            }else{
                j--;
            }
        }
        return -1;
    }
};