class Cashier {
    int n;
    int discount;
    vector<int>  products;
    vector<int>  prices;
    int curNum;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
         this->n = n;
        this->discount = discount;
        for (auto item : products) {
            this->products.push_back(item);
        }
        for (auto item : prices) {
            this->prices.push_back(item);
        }
        curNum = 0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
         double bill = 0;
        for (int i = 0; i < product.size(); i++) {
            bill += prices[find(products.begin(), products.end(), product[i]) - products.begin()] * amount[i];
        }
        curNum++;
        bill = (curNum%n == 0) ? (bill - (discount * bill) / 100) : bill;
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */