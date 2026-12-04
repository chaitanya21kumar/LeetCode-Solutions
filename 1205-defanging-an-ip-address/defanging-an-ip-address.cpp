class Solution {
public:
    string defangIPaddr(string s) {

        int n=s.size();
        string ans="";
        for(int i=0;i<n;i++){
            if(s[i+1]=='.'){
                ans+=s[i];
                ans+="[.]";
            }
            else if(s[i]=='.') continue;
            else ans+=s[i];
        }
        return ans;
        
    }
};