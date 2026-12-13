
class Solution:
    def combinationSum2(self, candidates: List[int], target: int) -> List[List[int]]:
        candidates.sort()
        ans = []
        temp = []

        def solve(index, target):
            if target == 0:
                ans.append(temp.copy())
                return

            for i in range(index, len(candidates)):
                if i > index and candidates[i] == candidates[i - 1]:
                    continue

                if candidates[i] > target:
                    break

                temp.append(candidates[i])

                solve(i + 1, target - candidates[i])

                temp.pop()

        solve(0, target)
        return ans

