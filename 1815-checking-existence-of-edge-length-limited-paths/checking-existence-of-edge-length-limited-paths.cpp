class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int f(int x){
        if(x==parent[x]){
            return x;
        }
        return parent[x]=f(parent[x]);
    }

    void Union(int x,int y){
        int xp=f(x);
        int yp=f(y);

        if(xp==yp){
            return;
        }
        if(rank[xp]>rank[yp]){
            parent[yp]=xp;
        }
        else if(rank[yp]>rank[xp]){
            parent[xp]=yp;
        }
        else{
            parent[xp]=yp;
            rank[yp]++;
        }
    }
    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edgeList, vector<vector<int>>& queries) {

        rank.resize(n,0);
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }

        for(int i=0;i<queries.size();i++){
            queries[i].push_back(i);
        }

        auto lambda = [&](vector<int> &v1,vector<int> &v2){
            return v1[2]<v2[2];
        };

        sort(edgeList.begin(),edgeList.end(),lambda);
        sort(queries.begin(),queries.end(),lambda);

        vector<bool> ans(queries.size());
        int j=0;
        for(auto &q:queries){
            int u=q[0];
            int v=q[1];
            int t=q[2];
            int i=q[3];

            while(j<edgeList.size() && edgeList[j][2]<t){
                Union(edgeList[j][0],edgeList[j][1]);
                j++;
            }
            ans[i]=f(u)==f(v);
        }
        return ans;

    }
};