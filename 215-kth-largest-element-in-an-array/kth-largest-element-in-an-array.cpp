class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        // using a minHeap to store all max elements in Heap

        priority_queue<int, vector<int>, greater<int>> pq;

        // make a heap of size K
        for (int i = 0; i < k; i++) {
            pq.push(nums[i]);
        }

        // in minHeap all the minimu elemnts are popped first and maxximum are
        // reamined ,so if remianig element of nums is>heap.top() ->then it
        // could be an ans remove the top and insert the element

        for (int i = k; i < nums.size(); i++) {
            if (nums[i] > pq.top()) {
                pq.pop();
                pq.push(nums[i]);
            }
        }
        return pq.top(); //top hi kth largest element hoga kyuki minimum sbh pophogye hai
    }
};