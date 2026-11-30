class Cashier {
public:
    int ni, dis, cnt = 0;
    unordered_map<int,int> mp;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        ni = n;
        dis = discount;

        for(int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double bill = 0;

        for(int i = 0; i < product.size(); i++) {
            bill += (long long)amount[i] * mp[product[i]];
        }

        if(cnt % ni == 0) {
            bill = (double)bill * (100 - dis) / 100.0;
        }

        return bill;
    }
};