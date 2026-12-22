class Solution {
public:
    int maxArea(vector<int>& height) {
        // Two pointer approach
        // i at index 0, and j at last index
        // initilize maxArea = 0
        // while loop runs until (i < j)
        // area = minimum of height[i], height[j] * (j - i)
        int i = 0, j = height.size() - 1;
        int maxArea = 0;

        while (i < j) {
            int area = min(height[i], height[j]) * (j - i);
            maxArea = max(maxArea, area);
            if (height[i] < height[j])
                i++;
            else
                j--;
        }
        return maxArea;
    }
};