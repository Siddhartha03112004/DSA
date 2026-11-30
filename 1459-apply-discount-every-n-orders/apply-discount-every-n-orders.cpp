class Cashier {
public:
    int n;
    int discount;
    int customers = 0;
    int price[201] = {};  // Product IDs go from 1 to 200

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        customers++;
        double sum = 0;

        for (int i = 0; i < product.size(); i++) {
            sum += price[product[i]] * amount[i];
        }

        if (customers % n == 0) {
            sum -= sum * discount / 100.0;
        }

        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */