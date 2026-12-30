class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int num = 0;
        int n = fruits.size();
        unordered_map<int ,int> a;
        int low = 0;
        int high = 0;int maxl = -1;
        if(n == 1) return 1;
        while(high < n){
            a[fruits[high]]++;
            while(a.size() > 2){
                a[fruits[low]]--;
                if(a[fruits[low]] == 0){
                    a.erase(fruits[low]);
                }
                low++;
            }
            if(a.size() <= 2){
                maxl = max(maxl,high-low+1);
            }
            high++;
        }
        return maxl;
    }
};