class Solution {
public:
    vector<int> distributeCandies(int candies, int num_people) {
        vector<int> ans(num_people, 0);
        int index = 0;

        while (candies) {
            int num = min(index + 1, candies);

            ans[index++ % num_people] += num; 
            candies -= num;
        }

        return ans;
    }
};