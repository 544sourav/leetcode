class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int x=nums[0];
        int cnt=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]!=x){
                if(cnt==0){
                    x = nums[i];
                    cnt++;
                }
                else cnt--;
            }
            else cnt++;
        }
        return x;
    }
};