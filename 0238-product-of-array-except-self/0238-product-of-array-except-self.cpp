class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long product=1;
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                count++;
            }
            else{
                product=product*nums[i];
            }
        }
        for(int i=0;i<nums.size();i++){
            if(count==1){
                if(nums[i] != 0){
                    nums[i]=0;
                }
                else{
                    nums[i]=product;
                }
            }
            else if(count>=2){
                nums[i]=0;
            }
            else{
                nums[i]=product/nums[i];
            }
        }
        return nums;
    }
};