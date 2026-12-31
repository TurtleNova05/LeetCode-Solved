class Solution:
    def findMissingElements(self, nums: List[int]) -> List[int]:
        l=[]
        mx = max(nums)
        mn = min(nums)
        for i in range(mn,mx+1):
            if i not in nums:
                l.append(i)
        l.sort()
        return l
