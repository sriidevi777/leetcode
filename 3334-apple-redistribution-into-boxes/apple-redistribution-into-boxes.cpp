class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        sort(capacity.rbegin(),capacity.rend());
        int sum=accumulate(apple.begin(),apple.end(),0);

        int need=0;
        while(sum>0){
            sum-=capacity[need];
            need++;
        }
        return need;
    }
};