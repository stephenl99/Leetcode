class Cashier {
    int n, discount;
    int count = 0;
    unordered_map<int, int> mapping;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount) {
        for (int i = 0; i < products.size(); i++) {
            mapping[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double price = 0;
        for (int i = 0; i < product.size(); i++) {
            price += mapping[product[i]] * amount[i]; 
        }
        count++;
        if (count % n == 0) {
            price *= ((100 - discount) / 100.0);
        }
        return price;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */