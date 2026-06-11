class ListNode {
  public val: number;
  public next: ListNode | null;
  constructor(val: number, next: ListNode | null = null) {
    this.val = val;
    this.next = next;
  }
}

function reverseList(head: ListNode | null): ListNode | null {
  let prev: ListNode | null = null;
  let curr: ListNode | null = head;
  while (curr !== null) {
    const nextTemp: ListNode | null = curr.next;
    curr.next = prev;
    prev = curr;
    curr = nextTemp;
  }
  return prev;
}

function printList(head: ListNode | null): void {
  let curr: ListNode | null = head;
  const parts: string[] = [];
  while (curr !== null) {
    parts.push(curr.val.toString());
    curr = curr.next;
  }
  console.log(parts.join(" -> "));
}

function main() {
  const head = new ListNode(1, new ListNode(2, new ListNode(3)));

  console.log("Original List: ");
  printList(head);

  const reversed = reverseList(head);

  console.log("Reversed List: ");
  printList(reversed);
}

main();

export {};
