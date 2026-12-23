//8. Your practice (graded, basic to advanced)
//Paper only: starting with an empty list, run Insert(7,1), Insert(8,2), Insert(9,1), Insert(1,3). Draw the boxes and arrows after each step, then predict the final output.
//Write int Count(Node* head), which returns the number of nodes. State its Big-O.
//Insert at the end. Write InsertAtEnd(int x), state its Big-O, then explain how a tail pointer could improve it.

/*
//Project 1 (solved): Daraz Recent Orders Tracker
#include <iostream>
using namespace std;

struct Order {
    int id;
    int amount;
    Order* next;
};

// O(1): newest order becomes the new head
void addOrder(Order*& head, int id, int amount) {
    Order* temp = new Order();
    temp->id = id;
    temp->amount = amount;
    temp->next = head;
    head = temp;
}

// O(n): visit every node once
int countOrders(Order* head) {
    int c = 0;
    for (Order* p = head; p != NULL; p = p->next) c++;
    return c;
}

// O(n)
int totalAmount(Order* head) {
    int sum = 0;
    for (Order* p = head; p != NULL; p = p->next) sum += p->amount;
    return sum;
}

// O(n) worst case: the order may be last, or missing
Order* findOrder(Order* head, int id) {
    for (Order* p = head; p != NULL; p = p->next)
        if (p->id == id) return p;
    return NULL;                       // not found
}

void printOrders(Order* head) {
    for (Order* p = head; p != NULL; p = p->next)
        cout << "Order #" << p->id << " -> Rs " << p->amount << endl;
}

// Free every node, otherwise memory leaks
void freeAll(Order*& head) {
    while (head != NULL) {
        Order* t = head;
        head = head->next;
        delete t;
    }
}

int main() {
    Order* head = NULL;
    addOrder(head, 101, 2500);
    addOrder(head, 102, 1200);
    addOrder(head, 103, 4800);

    printOrders(head);
    cout << "Total orders: " << countOrders(head) << endl;
    cout << "Total sales: Rs " << totalAmount(head) << endl;

    int id;
    cout << "Search order ID: ";
    cin >> id;
    Order* found = findOrder(head, id);
    if (found != NULL) cout << "Found: Rs " << found->amount << endl;
    else               cout << "Order not found" << endl;

    freeAll(head);
    return 0;
}


*/







//Project 2 (solved): Playlist Manager
#include <iostream>
#include <string>
using namespace std;

struct Song {
    string title;
    Song* next;
};

int countSongs(Song* head) {
    int c = 0;
    for (Song* p = head; p != NULL; p = p->next) c++;
    return c;
}

// Valid positions: 1 to count+1. Returns false if invalid.
bool insertAt(Song*& head, const string& title, int pos) {
    int len = countSongs(head);
    if (pos < 1 || pos > len + 1) return false;

    Song* node = new Song();
    node->title = title;
    node->next = NULL;

    if (pos == 1) {                    // special case: new head
        node->next = head;
        head = node;
        return true;
    }
    Song* prev = head;
    for (int i = 1; i < pos - 1; i++)  // walk to the (pos-1)th node
        prev = prev->next;

    node->next = prev->next;           // 1st: new node grabs the rest
    prev->next = node;                 // 2nd: previous node links to it
    return true;
}

void showPlaylist(Song* head) {
    if (head == NULL) { cout << "Playlist is empty." << endl; return; }
    int n = 1;
    for (Song* p = head; p != NULL; p = p->next)
        cout << n++ << ". " << p->title << endl;
}

void freeAll(Song*& head) {
    while (head != NULL) {
        Song* t = head;
        head = head->next;
        delete t;
    }
}

int main() {
    Song* head = NULL;
    int choice, pos;
    string title;

    do {
        cout << "\n1. Add song  2. Show playlist  3. Count  4. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Song title (one word): ";
            cin >> title;
            cout << "Position (1 to " << countSongs(head) + 1 << "): ";
            cin >> pos;
            if (insertAt(head, title, pos)) cout << "Added." << endl;
            else                            cout << "Invalid position!" << endl;
        } else if (choice == 2) {
            showPlaylist(head);
        } else if (choice == 3) {
            cout << "Songs: " << countSongs(head) << endl;
        }
    } while (choice != 4);

    freeAll(head);
    return 0;
}

















// Practice
// Bank Token Queue (HBL-style)

#include <iostream>
#include <string>
using namespace std;

struct Customer {
    int token;
    string name;
    Customer* next;
};

Customer* head = NULL;
int nextToken = 1;

// Add customer at the END
void addCustomer(string name) {
    Customer* c = new Customer();
    c->token = nextToken++;
    c->name = name;
    c->next = NULL;

    if (head == NULL) {
        head = c;
        return;
    }

    Customer* p = head;
    while (p->next != NULL)
        p = p->next;

    p->next = c;
}

// Display queue
void display() {
    if (head == NULL) {
        cout << "Queue is empty." << endl;
        return;
    }

    for (Customer* p = head; p != NULL; p = p->next)
        cout << "Token " << p->token << " - " << p->name << endl;
}

// Count waiting customers
int countWaiting() {
    int count = 0;
    Customer* p = head;

    while (p != NULL) {
        count++;
        p = p->next;
    }

    return count;
}

// Add VIP at the FRONT
void addVIP(string name) {
    Customer* c = new Customer();
    c->token = nextToken++;
    c->name = name;

    c->next = head;
    head = c;

    cout << "VIP added successfully!" << endl;
    cout << "VIP Token: " << c->token << endl;
}

// Serve the FIRST customer
bool serveNext() {
    if (head == NULL) {
        cout << "No customers waiting!" << endl;
        return false;
    }

    Customer* temp = head;

    cout << "Serving Token " << temp->token
         << " - " << temp->name << endl;

    head = head->next;
    delete temp;

    return true;
}

// Cancel customer using token number
bool cancelToken(int token) {
    if (head == NULL)
        return false;

    if (head->token == token) {
        Customer* temp = head;
        head = head->next;
        delete temp;
        return true;
    }

    Customer* p = head;

    while (p->next != NULL && p->next->token != token)
        p = p->next;

    if (p->next == NULL)
        return false;

    Customer* temp = p->next;
    p->next = temp->next;
    delete temp;

    return true;
}

// Display queue in REVERSE using recursion
void displayReverse(Customer* p) {
    if (p == NULL)
        return;

    displayReverse(p->next);

    cout << "Token " << p->token
         << " - " << p->name << endl;
}

// Free all memory
void freeAll() {
    while (head != NULL) {
        Customer* temp = head;
        head = head->next;
        delete temp;
    }
}

// Main function
int main() {
    int choice, token;
    string name;

    do {
        cout << "\n===== HBL BANK TOKEN QUEUE =====" << endl;
        cout << "1. Add Customer" << endl;
        cout << "2. Serve Next Customer" << endl;
        cout << "3. Cancel Token" << endl;
        cout << "4. Show Queue" << endl;
        cout << "5. Count Waiting Customers" << endl;
        cout << "6. Add VIP Customer" << endl;
        cout << "7. Show Last to First" << endl;
        cout << "8. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter customer name: ";
                getline(cin >> ws, name);
                addCustomer(name);
                cout << "Customer added successfully!" << endl;
                cout << "Token Number: " << nextToken - 1 << endl;
                break;

            case 2:
                serveNext();
                break;

            case 3:
                cout << "Enter token number to cancel: ";
                cin >> token;

                if (cancelToken(token))
                    cout << "Token cancelled successfully!" << endl;
                else
                    cout << "Token not found!" << endl;
                break;

            case 4:
                cout << "\n--- Current Queue ---" << endl;
                display();
                break;

            case 5:
                cout << "Total customers waiting: "
                     << countWaiting() << endl;
                break;

            case 6:
                cout << "Enter VIP customer name: ";
                getline(cin >> ws, name);
                addVIP(name);
                break;

            case 7:
                if (head == NULL)
                    cout << "Queue is empty." << endl;
                else {
                    cout << "\n--- Last to First ---" << endl;
                    displayReverse(head);
                }
                break;

            case 8:
                freeAll();
                cout << "Thank you for using HBL Bank Queue!" << endl;
                break;

            default:
                cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 8);

    return 0;
}















// Practice
// Bank Token Queue (HBL-style)

//#include <iostream>
//#include <string>
//using namespace std;
//
//struct Customer {
//    int token;
//    string name;
//    Customer* next;
//};
//
//Customer* head = NULL;
//int nextToken = 1;
//
//// Add customer at the END
//void addCustomer(string name) {
//    Customer* c = new Customer();
//    c->token = nextToken++;
//    c->name = name;
//    c->next = NULL;
//
//    if (head == NULL) {
//        head = c;
//        return;
//    }
//
//    Customer* p = head;
//    while (p->next != NULL)
//        p = p->next;
//
//    p->next = c;
//}
//
//// Display queue
//void display() {
//    if (head == NULL) {
//        cout << "Queue is empty." << endl;
//        return;
//    }
//
//    for (Customer* p = head; p != NULL; p = p->next)
//        cout << "Token " << p->token << " - " << p->name << endl;
//}
//
//// Count waiting customers
//int countWaiting() {
//    int count = 0;
//    Customer* p = head;
//
//    while (p != NULL) {
//        count++;
//        p = p->next;
//    }
//
//    return count;
//}
//
//// Add VIP at the FRONT
//void addVIP(string name) {
//    Customer* c = new Customer();
//    c->token = nextToken++;
//    c->name = name;
//
//    c->next = head;
//    head = c;
//
//    cout << "VIP added successfully!" << endl;
//    cout << "VIP Token: " << c->token << endl;
//}
//
//// Serve the FIRST customer
//bool serveNext() {
//    if (head == NULL) {
//        cout << "No customers waiting!" << endl;
//        return false;
//    }
//
//    Customer* temp = head;
//
//    cout << "Serving Token " << temp->token
//         << " - " << temp->name << endl;
//
//    head = head->next;
//    delete temp;
//
//    return true;
//}
//
//// Cancel customer using token number
//bool cancelToken(int token) {
//    if (head == NULL)
//        return false;
//
//    if (head->token == token) {
//        Customer* temp = head;
//        head = head->next;
//        delete temp;
//        return true;
//    }
//
//    Customer* p = head;
//
//    while (p->next != NULL && p->next->token != token)
//        p = p->next;
//
//    if (p->next == NULL)
//        return false;
//
//    Customer* temp = p->next;
//    p->next = temp->next;
//    delete temp;
//
//    return true;
//}
//
//// Display queue in REVERSE using recursion
//void displayReverse(Customer* p) {
//    if (p == NULL)
//        return;
//
//    displayReverse(p->next);
//
//    cout << "Token " << p->token
//         << " - " << p->name << endl;
//}
//
//// Free all memory
//void freeAll() {
//    while (head != NULL) {
//        Customer* temp = head;
//        head = head->next;
//        delete temp;
//    }
//}
//
//// Main function
//int main() {
//    int choice, token;
//    string name;
//
//    do {
//        cout << "\n===== HBL BANK TOKEN QUEUE =====" << endl;
//        cout << "1. Add Customer" << endl;
//        cout << "2. Serve Next Customer" << endl;
//        cout << "3. Cancel Token" << endl;
//        cout << "4. Show Queue" << endl;
//        cout << "5. Count Waiting Customers" << endl;
//        cout << "6. Add VIP Customer" << endl;
//        cout << "7. Show Last to First" << endl;
//        cout << "8. Exit" << endl;
//
//        cout << "\nEnter your choice: ";
//        cin >> choice;
//
//        switch (choice) {
//            case 1:
//                cout << "Enter customer name: ";
//                getline(cin >> ws, name);
//                addCustomer(name);
//                cout << "Customer added successfully!" << endl;
//                cout << "Token Number: " << nextToken - 1 << endl;
//                break;
//
//            case 2:
//                serveNext();
//                break;
//
//            case 3:
//                cout << "Enter token number to cancel: ";
//                cin >> token;
//
//                if (cancelToken(token))
//                    cout << "Token cancelled successfully!" << endl;
//                else
//                    cout << "Token not found!" << endl;
//                break;
//
//            case 4:
//                cout << "\n--- Current Queue ---" << endl;
//                display();
//                break;
//
//            case 5:
//                cout << "Total customers waiting: "
//                     << countWaiting() << endl;
//                break;
//
//            case 6:
//                cout << "Enter VIP customer name: ";
//                getline(cin >> ws, name);
//                addVIP(name);
//                break;
//
//            case 7:
//                if (head == NULL)
//                    cout << "Queue is empty." << endl;
//                else {
//                    cout << "\n--- Last to First ---" << endl;
//                    displayReverse(head);
//                }
//                break;
//
//            case 8:
//                freeAll();
//                cout << "Thank you for using HBL Bank Queue!" << endl;
//                break;
//
//            default:
//                cout << "Invalid choice! Try again." << endl;
//        }
//
//    } while (choice != 8);
//
//    return 0;
//}










