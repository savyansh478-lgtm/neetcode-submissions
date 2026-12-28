class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        count = collections.defaultdict(int)
        for num in nums:
            count[num] += 1
        
        arr = []
        for num, c in count.items():
            arr.append((c, num))
        arr.sort(reverse=True)

        res = []
        for i in range(k):
            res.append(arr[i][1])
        return res