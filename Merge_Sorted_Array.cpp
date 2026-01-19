class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        

        int p1 = 0; // first arr
        int p2 = 0; // second arr

        vector<int> temp;

        while(p1<m and p2<n){
            if(nums1[p1]>nums2[p2]){
                temp.push_back(nums2[p2]);
                p2++;
            }
            else{
                temp.push_back(nums1[p1]);
                p1++;
            }
        }

        // remaining elements

        while(p1<m){
            temp.push_back(nums1[p1]);
                p1++;
        }

        while(p2<n){
            temp.push_back(nums2[p2]);
                p2++;
        }

        for(int i = 0;i<temp.size();i++){
            nums1[i] = temp[i];
        }

        return;


    }
};
