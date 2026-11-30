class Cashier {
public:
    int n;
    int disc;
    vector<int> prod;
    vector<int> prices;
    int counter=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->disc=discount;
        this->prod=products;
        this->prices=prices;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double st=0;
        counter++;
        for(int j = 0; j < product.size(); j++) {
            int item = product[j];

            for(int k = 0; k < prod.size(); k++) {
                if(prod[k] == item) {
                    st += amount[j] * prices[k];
                    break;
                }
            }
        }
        if(counter % n == 0){
            st=st*((100.0 - this->disc)/100.0);
        }
        return st;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */