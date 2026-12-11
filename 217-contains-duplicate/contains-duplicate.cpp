class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        for(int i = 0 ; i < nums.size()-1;i++)
        {
           for(int j = i+1 ; i < nums.size();j++)
           {
             if( nums[i]!=nums[j])
              {
         
                break;
              }
             else return true;
           }
          
         
        }
        return false;
    }
};