class Cashier {
public:
    int n; int discount;unordered_map<int,int>mp;int count=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;this->discount=discount;
        for(int i=0;i<products.size();i++)mp[products[i]]=prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;count++;
        for(int i=0;i<amount.size();i++){
            bill+=amount[i]*mp[product[i]];
        }
        if(count%n==0){
            bill=bill*((100.0-discount)/100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */