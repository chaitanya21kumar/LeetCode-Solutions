class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {

        unordered_set<char> s;
        int ans=0;
        unordered_map<char,int> m1;
        for(int i=0;i<chars.size();i++){
            s.insert(chars[i]);
            m1[chars[i]]++;
        }
        for(auto &x:words){
            bool p=true;
            unordered_map<char,int> m2;
            for(int i=0;i<x.size();i++) m2[x[i]]++;
            for(int i=0;i<x.size();i++){
                if(s.find(x[i])==s.end() || m2[x[i]]>m1[x[i]]) p=false;
            }
            if(p) ans+=x.size();
        }
        return ans;
        
    }
};