class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0; 
        int right = height.size()-1;
        int maxxarea = 0;

        while(left<right){
            int len = right - left;
            int hei = min(height[left] , height[right]);
            int area = len*hei;

            if(height[left] < height[right]) left++;
            else right--;

            maxxarea = max(area , maxxarea);
        }

        return maxxarea;
    }
};