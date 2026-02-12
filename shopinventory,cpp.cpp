// Building a small console-based Inventory Management System for a store. Write a program that uses multiple functions, demonstrating: 

//Passing arguments by value. 

//Passing arguments by reference. 

//Returning values from functions. 

//Modular design 

#include <iostream> 

#include <string> 

using namespace std; 

 

// ================= FUNCTION PROTOTYPES ================= 

void initProduct(string &name, int &quantity, double &price); 

void addProduct(string &name, int &quantity, double &price); 

void displayProduct(string name, int quantity, double price); 

double totalValue(int quantity, double price); 

void updateQuantity(int &quantity, int newQuantity); 

void updatePrice(double &price, double newPrice); 

 

// ================= MAIN ================= 

int main() { 

    // Product 1 

    string name1; int qty1; double price1; 

    // Product 2 

    string name2; int qty2; double price2; 

    // Product 3 

    string name3; int qty3; double price3; 

 

    int count = 0; // Number of products added 

 

    // Initialize products 

    initProduct(name1, qty1, price1); 

    initProduct(name2, qty2, price2); 

    initProduct(name3, qty3, price3); 

 

    int choice; 

    do { 

        cout << "\n=== Inventory Management System ===\n"; 

        cout << "1. Add Products\n"; 

        cout << "2. Display Products\n"; 

        cout << "3. Update Product Quantity\n"; 

        cout << "4. Update Product Price\n"; 

        cout << "5. Calculate Total Value\n"; 

        cout << "0. Exit\n"; 

        cout << "Enter your choice: "; 

        cin >> choice; 

        cin.ignore(); 

 

        switch(choice) { 

 

            // ===== Add Products ===== 

            case 1: { 

                char more = 'y'; 

                while((more == 'y' || more == 'Y') && count < 3) { 

                    if(count == 0) 

                        addProduct(name1, qty1, price1); 

                    else if(count == 1) 

                        addProduct(name2, qty2, price2); 

                    else if(count == 2) 

                        addProduct(name3, qty3, price3); 

 

                    count++; 

 

                    if(count < 3) { 

                        cout << "Do you want to add another product? (y/n): "; 

                        cin >> more; 

                        cin.ignore(); 

                    } else { 

                        cout << "Maximum of 3 products reached!\n"; 

                        break; 

                    } 

                } 

                break; 

            } 

 

            // ===== Display Products ===== 

            case 2: 

                if(count == 0) { 

                    cout << "No products added yet!\n"; 

                    break; 

                } 

 

                if(count >= 1) { 

                    cout << "\n--- Product 1 ---\n"; 

                    displayProduct(name1, qty1, price1); 

                } 

 

                if(count >= 2) { 

                    cout << "\n--- Product 2 ---\n"; 

                    displayProduct(name2, qty2, price2); 

                } 

 

                if(count == 3) { 

                    cout << "\n--- Product 3 ---\n"; 

                    displayProduct(name3, qty3, price3); 

                } 

                break; 

 

            // ===== Update Quantity ===== 

            case 3: 

                if(count == 0) { 

                    cout << "No products added yet!\n"; 

                    break; 

                } 

 

                int id, newQty; 

                cout << "Select product to update quantity (1 - " << count << "): "; 

                cin >> id; 

                cout << "Enter new quantity: "; 

                cin >> newQty; 

                cin.ignore(); 

 

                if(id == 1 && count >= 1) 

                    updateQuantity(qty1, newQty); 

                else if(id == 2 && count >= 2) 

                    updateQuantity(qty2, newQty); 

                else if(id == 3 && count == 3) 

                    updateQuantity(qty3, newQty); 

                else 

                    cout << "Invalid product number!\n"; 

                break; 

 

            // ===== Update Price ===== 

            case 4: 

                if(count == 0) { 

                    cout << "No products added yet!\n"; 

                    break; 

                } 

 

                double newPrice; 

                cout << "Select product to update price (1 - " << count << "): "; 

                cin >> id; 

                cout << "Enter new price: "; 

                cin >> newPrice; 

                cin.ignore(); 

 

                if(id == 1 && count >= 1) 

                    updatePrice(price1, newPrice); 

                else if(id == 2 && count >= 2) 

                    updatePrice(price2, newPrice); 

                else if(id == 3 && count == 3) 

                    updatePrice(price3, newPrice); 

                else 

                    cout << "Invalid product number!\n"; 

                break; 

 

            // ===== Calculate Total Value ===== 

            case 5: 

                if(count == 0) { 

                    cout << "No products added yet!\n"; 

                    break; 

                } 

 

                cout << "Select product (1 - " << count << "): "; 

                cin >> id; 

                cin.ignore(); 

 

                if(id == 1 && count >= 1) 

                    cout << "Total value = $" << totalValue(qty1, price1) << endl; 

                else if(id == 2 && count >= 2) 

                    cout << "Total value = $" << totalValue(qty2, price2) << endl; 

                else if(id == 3 && count == 3) 

                    cout << "Total value = $" << totalValue(qty3, price3) << endl; 

                else 

                    cout << "Invalid product number!\n"; 

                break; 

 

            // ===== Exit ===== 

            case 0: 

                cout << "Exiting program...\n"; 

                break; 

 

            default: 

                cout << "Invalid choice! Try again.\n"; 

        } 

 

    } while(choice != 0); 

 

    return 0; 

} 

 

// ================= FUNCTIONS ================= 

 

// Initialize a product 

void initProduct(string &name, int &quantity, double &price) { 

    name = ""; 

    quantity = 0; 

    price = 0.0; 

} 

 

// Add product details 

void addProduct(string &name, int &quantity, double &price) { 

    cout << "Enter product name: "; 

    getline(cin, name); 

    cout << "Enter quantity: "; 

    cin >> quantity; 

    cout << "Enter price: "; 

    cin >> price; 

    cin.ignore(); 

} 

 

// Display product (pass by value) 

void displayProduct(string name, int quantity, double price) { 

    cout << "Name: " << name << endl; 

    cout << "Quantity: " << quantity << endl; 

    cout << "Price: $" << price << endl; 

} 

 

// Calculate total value (pass by value, returns double) 

double totalValue(int quantity, double price) { 

    return quantity * price; 

} 

 

// Update quantity (pass by reference) 

void updateQuantity(int &quantity, int newQuantity) { 

    quantity = newQuantity; 

} 

 

// Update price (pass by reference) 

void updatePrice(double &price, double newPrice) { 

    price = newPrice; 

} 

 
