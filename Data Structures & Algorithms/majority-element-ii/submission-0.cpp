class Solution {
public:
    vector<int> majorityElement(vector<int>& nums){
        unordered_map<int , int> mapping;
        vector<int> result;

        for(int num: nums){
            mapping[num]++;

        }
        for(auto& k : mapping){
            if(k.second > (nums.size()/3)){
                result.push_back(k.first);
            }
        }
        return result;
    }
};