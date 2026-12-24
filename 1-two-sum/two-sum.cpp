class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> m;
        vector<int>ans;
        for(int i = 0;i < nums.size() ; i++){
            int first = nums[i];
            int second = target - first;
            if(m.find(second) != m.end()){
                ans.push_back(m[second]); // previous idx value
                ans.push_back(i);          // current idx ans
                break;
            }
            m[first] = i;                   // key-value pair hash table
        }
        return ans;
    }
};