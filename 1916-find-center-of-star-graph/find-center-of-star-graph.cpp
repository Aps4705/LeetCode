class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        sort(edges[0].begin(),edges[0].end());
        sort(edges[1].begin(),edges[1].end());
       // sort(edges[2].begin(),edges[2].end());
        if(edges[0][0]==edges[1][0]){return edges[0][0];}
        return edges[0][1];
    }
};