class Solution {
public:
    int maxArea(vector<int>& height) {


        int left= 0; 
        int right= height.size()-1;
        // using two pointer approach
        int maxwater= 0;
        

        while(left< right){
             int width= right- left;
            int area= min(height[left], height[right])*width;

            maxwater= max(maxwater, area);

            // move the smaller height;

            if(height[left]< height[right]){
                left++;
            }else{
                right--;
            }
        }
        return maxwater;
    }
};