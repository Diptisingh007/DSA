class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        if(n<=1) return 0;
        int maxindex=0;
        int curr_end=0;
        int ans=0;
        for(int i=0;i<n-1;i++){
            maxindex=max(maxindex,i+nums[i]);

            if(curr_end==i){
                curr_end=maxindex;
                ans++;
                if(curr_end>=n-1) break;
            }
        }

        return ans;
    }
};