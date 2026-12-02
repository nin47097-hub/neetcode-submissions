class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        int firstp = 1;


        for(int num : nums){
            if(num>0 && num == firstp){
                firstp++;
            }


        }
        return firstp;

        
    }
};