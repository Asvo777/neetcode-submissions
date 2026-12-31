class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        zero_count = nums.count(0)
        if zero_count > 1:
            return [0] * len(nums)

        prod_nonzero = math.prod(x for x in nums if x != 0)
        if zero_count == 1:
            return [prod_nonzero if x == 0 else 0 for x in nums]

        return [prod_nonzero // x for x in nums]