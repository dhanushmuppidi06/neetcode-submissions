class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int>mpp;
        vector<int>result;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(mpp.find(target-nums[i])!=mpp.end()){
                result.push_back(mpp[target-nums[i]]);
                result.push_back(i);
                break;
            }
            else{
                mpp[nums[i]]=i;
            }
        }
        return result;
    }
};
