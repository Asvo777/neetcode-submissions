class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:

        ans = {}

        for i, s in enumerate(strs):
            sorted_s = str(sorted(s))
            if sorted_s in ans:
                ans[sorted_s].append(s)
            else:
                ans[sorted_s] = [s]

        return list(ans.values())