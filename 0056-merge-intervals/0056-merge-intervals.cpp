class Solution {
public:
   static bool cmp (vector<int>& a,vector<int>& b){
    return a[0]<b[0];
   }
    vector<vector<int>> merge(vector<vector<int>>& v) {
        int n=v.size();
        vector<vector<int>>ans;
        sort(v.begin(),v.end(),cmp);
        int mn=v[0][0];
        int mx=v[0][1];
        for(int i=0;i<n;i++){
            if(v[i][0]<=mx){
                mn=min(v[i][0],mn);
                mx=max(mx,v[i][1]);
            }
            else{
                ans.push_back({mn,mx});
                mn=v[i][0];mx=v[i][1];
            }
        }
         ans.push_back({mn,mx});
        return ans;
    }
};