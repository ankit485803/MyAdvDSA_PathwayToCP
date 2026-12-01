

/*

30th Nov 2026 (Monday)

*/

//Approach : Map product id -> price, count customers, and apply the discount (then reset the counter) on every nth customer.
//T.C : Constructor O(P), getBill O(K)   (P = number of products, K = items in a bill)
//S.C : O(P)  (hash map of prices)
class Cashier {
public:
    int n;
    int discount;
    unordered_map<int, int> mp;
    int customer_number = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i = 0; i < products.size(); i++) {
            int id    = products[i];
            int price = prices[i];

            mp[id] = price;
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer_number += 1;
        double bill = 0;

        for(int i = 0; i < product.size(); i++) {
            int id    = product[i];
            int count = amount[i];
            bill += mp[id] * count;
        }

        if(customer_number == n) {
            customer_number = 0;
            bill = bill * ((100 - discount) / 100.0); //As per problem. used 100.0 for double
        }

        return bill;
    }
};
