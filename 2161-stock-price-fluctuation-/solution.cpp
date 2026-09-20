class StockPrice {
public:
    unordered_map<int, int> mp;
    multiset<int> prices;
    int latestTimestamp = 0;

    StockPrice() {
    }

    void update(int timestamp, int price) {
        // If timestamp already exists,
        // remove its old price.
        if (mp.count(timestamp)) {
            prices.erase(prices.find(mp[timestamp]));
        }

        // Store new price
        mp[timestamp] = price;

        // Add new price
        prices.insert(price);

        // Update latest timestamp
        latestTimestamp = max(latestTimestamp, timestamp);
    }

    int current() {
        return mp[latestTimestamp];
    }

    int maximum() {
        return *prices.rbegin();
    }

    int minimum() {
        return *prices.begin();
    }
};
