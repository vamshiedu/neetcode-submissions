class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // Edge case: if k equals the size of nums, return the entire nums array
        if (k == nums.size()) return nums;

        // Step 1: Count the frequency of each element using a map
        map<int, int> freqMap;
        for (int num : nums) {
            freqMap[num]++;
        }

        // Step 2: Create a min-heap (priority queue) that stores pairs (frequency, element)
        // We'll use the greater<int> comparator to create a min-heap
        auto comp = [](pair<int, int>& a, pair<int, int>& b) {
            return a.first > b.first; // min-heap based on frequency
        };
        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(comp)> pq(comp);

        // Step 3: Populate the priority queue with the top k frequent elements
        for (auto& entry : freqMap) {
            pq.push({entry.second, entry.first}); // push (frequency, element)

            // Keep the size of the priority queue to at most k
            if (pq.size() > k) {
                pq.pop(); // Remove the element with the smallest frequency
            }
        }

        // Step 4: Extract elements from the priority queue and add them to the result
        vector<int> ans;
        while (!pq.empty()) {
            ans.push_back(pq.top().second); // the element is the second part of the pair
            pq.pop();
        }

        // Since the heap gives us elements in ascending order of frequency, we can reverse it
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
