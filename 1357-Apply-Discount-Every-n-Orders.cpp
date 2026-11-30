class Cashier {
public:
unordered_map<int,int>m;
int cust=0;
int n;
int discount;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        for(int i=0;i<products.size();i++){
            m[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
         cust++;
        double bill=0;
        for(int i=0;i<product.size();i++){
            bill+=m[product[i]]*amount[i];
        }
        if(cust%n==0){
            bill=bill*((100-discount)/100.0);
        }
    return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */