#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Product {
public:
    int id;
    string name;
    double price;
    int stock;

    // TODO: Complete constructor
    Product(int i, string n, double p, int s) {
      id =i;
      name=n;
      price=p;
      stock=s;
    }

    // TODO: Complete display method
    void display() {
    cout<<"ID: "<<id<<" | "<<name<<" | "<<"Price: "<<price<<" | "<<"Stock: "<<stock;
    }
};

class OrderItem {
public:
    int productId;
    int quantity;

    // TODO: Complete constructor
    OrderItem(int pid, int qty) {
    productId=pid;
    quantity=qty;
    }
};

class Customer {
public:
    int id;
    string name;
    string email;
    vector<int> orderIds;

    // TODO: Complete constructor
    Customer(int i, string n, string e) {
    id=i;
    name=n;
    email=e;
    }

    // TODO: Complete display method
    void display() {
      cout<<"Customer ID: "<<id<<" | "<<"Name"<<name<<endl;
      for(int i=0;i<orderIds.size();i++){
        cout<<"Order History: "<<orderIds[i];

      }

    }
};

class Order {
public:
    int id;
    int customerId;
    vector<OrderItem> items;
    double total;

    // TODO: Complete constructor
    Order(int i, int cid) {
        id=i;
        customerId=cid;
    }

    // TODO: Complete calculateTotal
    void calculateTotal(vector<Product>& products) {
    total=0;
    for(int i=0;i<items.size();i++){
        for(int j=0;j<products.size();j++){
        if (products[j].id == items[i].productId) {
total += products[j].price * items[i].quantity;

        }


    }
    }

    // TODO: Complete display
    void display(vector<Product>& products) {
     cout<<"Order ID: "<<id<<" | "<<"Costumer:"<<customerId<<" | "<<"Total: "<<total<<endl;
     for(int i=0;i<items.size();i++){
        for(int j=0;j<products.size();j++){
        cout<<"  - "<<Product.name<<" (x"<<items[i]<<")"<<"@ $"<<Product.price<<endl;
    }
    }
};

class ECommerceSystem {
public:
    vector<Product> products;
    vector<Customer> customers;
    vector<Order> orders;
    int nextProductId = 1;
    int nextCustomerId = 1;
    int nextOrderId = 1;
     bool exist=false;

    // TODO: Complete addProduct
    void addProduct(string name, double price, int stock) {
        products.push_back(Product(nextProductId, name, price, stock));
        nextProductId++;
    }

    // TODO: Complete addCustomer
    void addCustomer(string name, string email) {
       customers.push_back(Customer(nextCustomerId, name,email));
        nextCustomerId++;
        exist=true;
    }

    // TODO: Complete createOrder
    void createOrder(int customerId) {

        orders.push_back(Order(nextOrderId,customerId));
        nextOrderId++;
    }

    // TODO: Complete addToOrder
    void addToOrder(int orderId, int productId, int quantity) {
    orders.push_back(OrderItem(productId,quantity));
        nextOrderId++;
    }

    void displayAll() {
        cout << "\n=== PRODUCTS ===" << endl;
        product.display;

        cout << "\n=== CUSTOMERS ===" << endl;
        costumer.display;

        cout << "\n=== ORDERS ===" << endl;
        order.display;

    }
};

int main() {
    ECommerceSystem shop;

    // Sample data - don't modify
    shop.addProduct("Laptop", 999.99, 10);
    shop.addProduct("Mouse", 19.99, 50);
    shop.addCustomer("John Doe", "john@example.com");
    shop.addCustomer("Alice Smith", "alice@example.com");

    shop.createOrder(1);
    shop.addToOrder(1, 1, 1);
    shop.addToOrder(1, 2, 2);

    shop.createOrder(2);
    shop.addToOrder(2, 1, 1);

    shop.displayAll();

    return 0;
}
