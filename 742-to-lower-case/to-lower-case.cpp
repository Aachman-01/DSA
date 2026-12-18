class Solution {
public:
    string toLowerCase(string s) {
        string ans="";
        for(int i=0;i<s.size();i++){
            if(s[i]<'a'){
                ans+=tolower(s[i]);
            }else{
                ans+=s[i];
            }
        }
        return ans;
    }
};