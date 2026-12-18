class Solution {
public:

    // Function to find kth node
    ListNode* getKthNode(ListNode* temp, int k) {

        k--;

        while (k > 0 && temp != NULL) {
            k--;
            temp = temp->next;
        }

        return temp;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {

        ListNode* temp = head;
        ListNode* prevLast = NULL;

        while (temp != NULL) {

            // Find kth node
            ListNode* kthNode = getKthNode(temp, k);

            // If less than k nodes remain
            if (kthNode == NULL) {

                if (prevLast != NULL)
                    prevLast->next = temp;

                break;
            }

            // Store the next group
            ListNode* nextNode = kthNode->next;

            // Disconnect current group
            kthNode->next = NULL;

            // Reverse current group
            reverseLinkedList(temp);

            // First group: update head
            if (temp == head) {
                head = kthNode;
            }
            else {
                prevLast->next = kthNode;
            }

            // Update prevLast
            prevLast = temp;

            // Move to next group
            temp = nextNode;
        }

        return head;
    }

    // Reverse linked list
    ListNode* reverseLinkedList(ListNode* head) {

        ListNode* prev = NULL;
        ListNode* curr = head;

        while (curr != NULL) {

            ListNode* front = curr->next;

            curr->next = prev;

            prev = curr;
            curr = front;
        }

        return prev;
    }
};