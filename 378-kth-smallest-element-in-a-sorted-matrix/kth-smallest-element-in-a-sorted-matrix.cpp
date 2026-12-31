class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        vector<int>v;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                v.push_back(matrix[i][j]);
            }
        }

        //now apply priority_queue->min heap
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int i=0;i<v.size();i++){
            pq.push(v[i]);
        }

        //now pop the element from the heap till k

        while(k!=1){
            pq.pop();
            k--;
        }
        return pq.top();


    }
};