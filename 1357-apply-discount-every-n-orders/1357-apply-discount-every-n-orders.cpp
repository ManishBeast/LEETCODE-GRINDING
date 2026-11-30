class Cashier {
public:
    int count = 0, n1, discount1;
    unordered_map<int, int> mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i = 0; i < products.size(); i++) 
            mp[products[i]] = prices[i];
        n1 = n;
        discount1 = discount;
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double bill = 0.0;
        for(int i = 0; i < product.size(); i++)
            bill += amount[i] * mp[product[i]];
        if(count % n1 == 0)
            bill = bill * ((100.0 - (double)discount1) / 100.0);
        return bill;
    }
};