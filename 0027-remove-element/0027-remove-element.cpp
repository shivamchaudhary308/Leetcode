class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int x=0,z=nums.size()-1;
        for(int i=0;i<nums.size()-x;i++){
            if(nums[i]==val){
                swap(nums[i],nums[z]);
                x++;
                z--;
                i--;
            }
        }
        return nums.size()-x; 
    }
};