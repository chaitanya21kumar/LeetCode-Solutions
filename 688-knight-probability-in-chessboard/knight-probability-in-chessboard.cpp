class Solution {
public:
    unordered_map<string,double> m;
    vector<pair<int,int>> d={{-2,+1},{-2,-1},{+2,+1},{+2,-1},{-1,+2},{-1,-2},{+1,+2},{+1,-2}};
    double f(int n,int k,int r,int c){

        if(r<0 || r>=n || c<0 || c>=n) return 0;
        if(k==0) return 1;
        string key=to_string(r)+"_"+to_string(c)+"_"+to_string(k);
        if(m.find(key)!=m.end()) return m[key];
        double ans=0;
        for(auto &x:d){
            int nr=r+x.first;
            int nc=c+x.second;
            ans+=(double)f(n,k-1,nr,nc);
        }
        return m[key]=(double)ans/8.0;
        
    }
    double knightProbability(int n, int k, int row, int column) {

        return f(n,k,row,column);
        
    }
};