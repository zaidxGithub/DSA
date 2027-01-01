class Solution {
public:
    class Info {
    public:
        int data;
        int rIndex;
        int cIndex;
        Info(int val, int rowIndex, int colIndex) {
            data = val;
            rIndex = rowIndex;
            cIndex = colIndex;
        }
    };

    class compare {
    public:
        bool operator()(Info* a, Info* b) { return a->data > b->data; }
        // min heap codition
    };

    vector<int> smallestRange(vector<vector<int>>& nums) {

        // priotyt queue ,->min heap

        // range me har row ka ek element ayna hi ana chhye
        // aur wo range min bhhi ho

        // every row ka min->x, max->y
        // uodate x ,y accordingle based on difference

        priority_queue<Info*, vector<Info*>, compare> pq;
        vector<int> ans;
        int mini = INT_MAX;
        int maxi = INT_MIN;

        int totalRows = nums.size();
        int totalCols = nums[0].size();

        // process first k element
        // har list se k elments lo
        for (int row = 0; row < totalRows; row++) {
            int element = nums[row][0];
            Info* temp = new Info(element, row, 0);
            pq.push(temp);
            maxi = max(maxi, element);
            mini = min(mini, element);
        }

        int ans_start = mini;
        int ans_end = maxi;
        // main Logic

        while (!pq.empty()) {
            Info* front = pq.top();
            pq.pop();

            int frontData = front->data;
            int frontRIndex = front->rIndex;
            int frontCIndex = front->cIndex;

            mini = frontData;
            // ans update
            if (abs(maxi - mini) < abs(ans_start - ans_end)) {
                // new ans found
                ans_start = mini;
                ans_end = maxi;
            }

            // age eleemnt h to insert karo
            int currRowTotalCols = nums[frontRIndex].size();
            if (frontCIndex + 1 < currRowTotalCols) {
                // element h neext colm me
                int element = nums[frontRIndex][frontCIndex + 1];
                Info* temp = new Info(element, frontRIndex, frontCIndex + 1);
                maxi = max(maxi, element);
                pq.push(temp);
            } else {
                // current list not have more element
                break;
            }
           
        } 
        ans.push_back(ans_start);
            ans.push_back(ans_end);

        return ans;
    }
};