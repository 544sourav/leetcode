class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int x =-1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                x=i;
                break;
            }
        }
         if(x==-1){
            reverse(nums.begin(),nums.end());
            return;
        }
        for(int i=n-1;i>=0;i--){
            if(nums[x]<nums[i]){
                swap(nums[x],nums[i]);
                break;
            }
        }
        reverse(nums.begin()+x+1,nums.end());
    }
};