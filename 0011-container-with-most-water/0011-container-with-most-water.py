class Solution:
    def maxArea(self, height: list[int]) -> int:
        i = 0
        j = len(height) - 1
        max_area = 0

        while i < j:
            base = j - i
            lenght = min(height[i],height[j])
            cur_area = lenght * base
            max_area = max(max_area , cur_area)

            if(height[i] > height[j]):
                j -= 1
            else:
                i += 1

        return max_area