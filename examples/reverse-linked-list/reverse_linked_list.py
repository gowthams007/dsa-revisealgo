from typing import Optional

class ListNode:
    def __init__(self, val: int = 0, next: Optional['ListNode'] = None):
        self.val = val
        self.next = next

def reverse_list(head: Optional[ListNode]) -> Optional[ListNode]:
    prev = None
    curr = head
    while curr is not None:
        next_temp = curr.next
        curr.next = prev
        prev = curr
        curr = next_temp
    return prev

def print_list(head: Optional[ListNode]):
    curr = head
    parts = []
    while curr is not None:
        parts.append(str(curr.val))
        curr = curr.next
    print(" -> ".join(parts))

def main():
    head = ListNode(1)
    head.next = ListNode(2)
    head.next.next = ListNode(3)
    
    print("Original List:", end=" ")
    print_list(head)
    
    reversed_head = reverse_list(head)
    
    print("Reversed List:", end=" ")
    print_list(reversed_head)

if __name__ == "__main__":
    main()
