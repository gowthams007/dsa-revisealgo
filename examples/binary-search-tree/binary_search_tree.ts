class TreeNode {
  public val: number;
  public left: TreeNode | null;
  public right: TreeNode | null;

  constructor(val: number) {
    this.val = val;
    this.left = null;
    this.right = null;
  }
}

class BinarySearchTree {
  public root: TreeNode | null;

  constructor() {
    this.root = null;
  }

  public insert(val: number): void {
    this.root = this.insertRec(this.root, val);
  }

  private insertRec(node: TreeNode | null, val: number): TreeNode {
    if (node === null) {
      return new TreeNode(val);
    }
    if (val < node.val) {
      node.left = this.insertRec(node.left, val);
    } else if (val > node.val) {
      node.right = this.insertRec(node.right, val);
    }
    return node;
  }

  public search(val: number): boolean {
    return this.searchRec(this.root, val);
  }

  private searchRec(node: TreeNode | null, val: number): boolean {
    if (node === null) {
      return false;
    }
    if (node.val === val) {
      return true;
    }
    if (val < node.val) {
      return this.searchRec(node.left, val);
    }
    return this.searchRec(node.right, val);
  }

  public inorderTraversal(): number[] {
    const result: number[] = [];
    this.inorderRec(this.root, result);
    return result;
  }

  private inorderRec(node: TreeNode | null, result: number[]): void {
    if (node !== null) {
      this.inorderRec(node.left, result);
      result.push(node.val);
      this.inorderRec(node.right, result);
    }
  }
}

function main(): void {
  const bst = new BinarySearchTree();
  const elements = [5, 3, 7, 2, 4, 6, 8];

  console.log(`Inserting elements: [${elements.join(", ")}]`);
  elements.forEach((el) => bst.insert(el));

  console.log(`In-Order Traversal: [${bst.inorderTraversal().join(", ")}]`);

  const searchValues = [4, 9];
  searchValues.forEach((val) => {
    const found = bst.search(val);
    console.log(`Search for ${val}: ${found ? "Found" : "Not Found"}`);
  });
}

main();

export {};
