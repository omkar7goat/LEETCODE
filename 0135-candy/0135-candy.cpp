class Solution {
public:
    int candy(vector<int>& v) {
        int n=v.size(),ans=0;
        vector<int>l(n,1);
        for(int i=1;i<n;i++){
            if(v[i]>v[i-1]) l[i] = l[i-1] + 1;
        }
        for(int i=n-2;i>=0;i--){
            if((v[i]>v[i+1])&&(l[i]<=l[i+1]))  l[i] = l[i+1] + 1;
        }
        for(auto x : l )ans+=x;
        return ans;
    }
};