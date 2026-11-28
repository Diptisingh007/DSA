class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int ele=0,cnt=0;
        for(auto &it: nums){
            if(cnt==0){
                ele=it;
                cnt++;
            }
            else if(it==ele) cnt++;
            else{
                cnt--;
            }
        }

        cnt=0;
        for(auto &it: nums){
            if(it==ele) cnt++;
        }

        if(cnt>n/2) return ele;
        return -1;
    }
};