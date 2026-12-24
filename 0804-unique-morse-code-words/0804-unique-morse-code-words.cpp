class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string>temp={".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        int n=words.size();
        int count=0;
        map<string,int>m;
        for(int i=0;i<n;i++){
            string a=words[i];
            string ans="";
            for(int j=0;j<a.length();j++){
                ans+=(temp[words[i][j]-'a']);
            }
            if(!m[ans]){
                m[ans]++;
                count++;
            }
        }
        return count;
    }
};