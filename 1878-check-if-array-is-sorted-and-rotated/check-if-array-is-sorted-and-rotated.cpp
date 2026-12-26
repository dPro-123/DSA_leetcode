class Solution {
public:
    bool check(vector<int>& nums) {
        int n=nums.size();
        int breakcount=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i]>(nums[(i+1)%n]))
            {
                breakcount++;
                
            }
            
        }
        if(breakcount>1)
        {
            return false;
        }
        else 
        {
            return true;
        }
    }

};