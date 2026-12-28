class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int left=0;
        int right=n-1;
        int maxarea=0;
        for(int i=0;i<n;i++)
        {
            while(left<right)
            {
                int area=(right-left)*min(height[left],height[right]);
                 maxarea=max(area,maxarea);
                if(height[left]<height[right])
                {
                    left++;
                }
                else
                {
                    right--;
                }
            }
           
        }
         return maxarea;
    }
};