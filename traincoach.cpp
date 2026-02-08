#include <iostream>
#include <string>
using namespace std;

// Node representing a train coach
struct Coach {
    int coachId;
    int capacity;
    string type;
    Coach* next;
};

Coach* head = NULL;

// Add coach at front
void addFront(int id, int cap, string type) {
    Coach* newCoach = new Coach{id, cap, type, head};
    head = newCoach;
}

// Add coach at end
void addEnd(int id, int cap, string type) {
    Coach* newCoach = new Coach{id, cap, type, NULL};
    if (head == NULL) {
        head = newCoach;
        return;
    }
    Coach* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newCoach;
}

// Remove coach by ID
void removeCoach(int id) {
    if (head == NULL) return;

    if (head->coachId == id) {
        Coach* del = head;
        head = head->next;
        delete del;
        return;
    }

    Coach* temp = head;
    while (temp->next != NULL && temp->next->coachId != id)
        temp = temp->next;

    if (temp->next != NULL) {
        Coach* del = temp->next;
        temp->next = del->next;
        delete del;
    }
}

// Display coaches
void display() {
    Coach* temp = head;
    while (temp != NULL) {
        cout << "ID: " << temp->coachId
             << ", Capacity: " << temp->capacity
             << ", Type: " << temp->type << endl;
        temp = temp->next;
    }
}

int main() {
    addFront(1, 72, "Sleeper");
    addEnd(2, 64, "AC");
    addEnd(3, 90, "General");

    cout << "Train Coaches:\n";
    display();

    removeCoach(2);
    cout << "\nAfter Removing Coach 2:\n";
    display();

    return 0;
}
