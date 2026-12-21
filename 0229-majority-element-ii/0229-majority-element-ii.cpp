class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int count=1;
        vector<int>ans;
        for(int i=0;i+1<nums.size();i++){
           
            if(nums[i]==nums[i+1]){
                count++;
                
            }
            else{
               if(count>nums.size()/3){
                ans.push_back(nums[i]);
               }
                count=1;
            }
             
        }
        if(count>nums.size()/3){
            ans.push_back(nums[nums.size()-1]);
        }
        return ans;
    }
};