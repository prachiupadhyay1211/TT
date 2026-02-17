class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();
        int alreadysatisfied = 0;
        for(int i=0; i<n; i++){
            if(grumpy[i] == 0){
                alreadysatisfied += customers[i];
            }
        }
        int extra = 0, maxextra = 0;
        int left = 0;
        for(int right = 0; right < n; right++){
            if(grumpy[right] == 1){
                extra += customers[right];
            }
            if(right - left + 1 > minutes){
                if(grumpy[left] == 1){
                    extra -= customers[left];
                }
                left++;
            }
            maxextra = max(maxextra, extra);
        }
        return alreadysatisfied + maxextra;
    }
};