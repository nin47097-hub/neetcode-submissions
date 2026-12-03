class Solution {
    removeDuplicates(nums) {
        let seen = new Map();
        let k = 0;

        for (let i = 0; i < nums.length; i++) {
   
            if (!seen.has(nums[i])) {
                seen.set(nums[i], true);
                nums[k] = nums[i]; 
                k++;
            }
        }

        return k;
    }
}

