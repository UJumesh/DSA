class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int st=0;
        int end= n-1;
        while(st<end){
            if(nums[st]+nums[end]==target){
                return {st+1 , end+1};
            }else if(nums[st]+nums[end]<target){
                st++;
            }else{
                end--;
            }
        }
        return{};
    }
};