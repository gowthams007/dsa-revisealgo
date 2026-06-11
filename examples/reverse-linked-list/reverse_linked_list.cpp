#include <iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* curr = head;
    while (curr != nullptr) {
        ListNode* nextTemp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextTemp;
    }
    return prev;
}

void printList(ListNode* head) {
    ListNode* curr = head;
    while (curr != nullptr) {
        cout << curr->val << (curr->next != nullptr ? " -> " : "");
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);

    cout << "Original List: ";
    printList(head);

    ListNode* reversed = reverseList(head);

    cout << "Reversed List: ";
    printList(reversed);

    // Clean up memory
    while (reversed != nullptr) {
        ListNode* temp = reversed;
        reversed = reversed->next;
        delete temp;
    }

    return 0;
}
