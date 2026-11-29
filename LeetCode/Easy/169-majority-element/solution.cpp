class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int , int> um;

        for(int x : nums){
            um[x]++;
        }

        for(auto x : um){
            if(x.second > (n/2)){
                return x.first;
            }
        }
        return -1;
    }
};
