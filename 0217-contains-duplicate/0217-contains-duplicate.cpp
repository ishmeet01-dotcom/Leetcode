class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> set;
        for(int i = 0 ; i<nums.size();i++){
            int num = nums[i];
            if(set.find(num)!= set.end()){
                return true;
            }
            set.insert(num);
        }
        return false;
    }
};