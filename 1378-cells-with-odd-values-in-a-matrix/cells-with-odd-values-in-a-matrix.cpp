class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {

        vector<vector<int>> v(m,vector<int>(n,0));
        int ans=0;
        for(auto &x:indices){
            int ri=x[0];
            int ci=x[1];
            for(int c=0;c<n;c++){
                v[ri][c]+=1;
            }
            for(int r=0;r<m;r++){
                v[r][ci]+=1;
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(v[i][j]%2==1){
                    ans++;
                }
            }
        }
        
        return ans;
        
    }
};