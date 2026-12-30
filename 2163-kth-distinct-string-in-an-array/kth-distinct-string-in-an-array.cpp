class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        // conditon to map the strings to verify the count

        unordered_map<string, int> mpp;

        for (int i = 0; i < arr.size(); i++) {
            string str = arr[i];
            mpp[str]++;
        };

        // logic ye h ke
        int cnt = k;

        int i = 0;
        while (i < arr.size()) {
            // ham check krenge ke curr string unique hai ke nahi h
            string s = arr[i];

            if (mpp[s] == 1) {
                // string ek unique string hai

                // agar string uniwque hau aur cnt==0 hjogya hai to yhi string
                // mra ans hai
                cnt--;
                if (cnt == 0) {
                    // curr string hi ans h
                    return arr[i];
                } else {
                    i++;
                }
                // agr string unique hai lekin count abhi 0 nhi h ti ye bhi
                // string ans nhi h next string dekho
            } else {
                // unique string nahi h
                i++; // next string ko check kro
            }
        }

        // agr yaha tk agai means koi uniwue string ya cnt =0 nhi hua to ans
        // empty
        return "";
    }
};