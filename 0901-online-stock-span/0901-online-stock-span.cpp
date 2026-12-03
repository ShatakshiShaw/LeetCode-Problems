class StockSpanner {
public:
    vector<int> arr;

    StockSpanner() {
        arr = {};
    }

    int next(int val) {
        arr.push_back(val);

        int cnt = 1;

        for (int i = arr.size() - 2; i >= 0; i--) {
            if (arr[i] <= val)
                cnt++;
            else
                break;
        }

        return cnt;
    }
};
/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */