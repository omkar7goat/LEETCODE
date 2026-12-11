class Solution {
public:
  static bool cmp(vector<int>& a, vector<int>& b) {
        return a[1] < b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& v) {
        sort(v.begin(),v.end(),cmp);
        int mn=v[0][0],mx=v[0][1];
        int n=v.size();
        int ans=0;
        for(int i=1;i<n;i++){
            if(v[i][0]>=mx){
              mn=min(mn,v[i][0]);
              mx=max(mx,v[i][1]);
            }
            else{
               ans++;
            }

        }
        return ans;
    }
};