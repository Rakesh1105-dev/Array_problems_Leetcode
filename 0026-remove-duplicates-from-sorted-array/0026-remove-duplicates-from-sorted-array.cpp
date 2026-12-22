class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int start=0;int end=1,count=1;
        while(end<nums.size()){
            if(nums[end]==nums[end-1]){
                end++;
                continue;
            }
            else{
                nums[start+1]=nums[end];
                count++;
                start++;
                end++;
            }
        }
        return count;
    }
};