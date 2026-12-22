#include <vector>
#include <unordered_map>
#include <queue>

using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // 1. Count the frequency of each number
        unordered_map<int, int> counts;
        for (int num : nums) {
            counts[num]++;
        }

        // 2. Use a min-heap to keep track of the top k elements
        // Stores pairs of {frequency, number}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;

        for (auto& entry : counts) {
            minHeap.push({entry.second, entry.first});
            // If heap size exceeds k, remove the element with the smallest frequency
            if (minHeap.size() > k) {
                minHeap.pop();
            }
        }

        // 3. Extract the numbers from the heap
        vector<int> ans;
        while (!minHeap.empty()) {
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return ans;
    }
};
