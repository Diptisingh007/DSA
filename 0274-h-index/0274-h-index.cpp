class Solution {
public:
    int hIndex(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<=n;i++){
            int cnt=0;
            for(int j=0;j<n;j++){
                if(nums[j]>=i) cnt++;
            }
            if(cnt>=i){
                ans=max(ans,i);
            }
        }
        return ans;
    }
};