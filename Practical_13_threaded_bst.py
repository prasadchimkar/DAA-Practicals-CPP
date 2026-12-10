
class Node:
    def __init__(self, data):
        self.data = data
        self.left = None
        self.right = None
        self.lthread = True
        self.rthread = True


class ThreadedBST:
    def __init__(self):
        self.root = None

    # Insert a new node
    def insert(self, data):
        new_node = Node(data)

        if self.root is None:
            self.root = new_node
            return

        current = self.root

        while True:
            if data == current.data:
                print("Duplicate value not allowed")
                return

            if data < current.data:
                if current.lthread:
                    new_node.left = current.left
                    new_node.right = current
                    current.left = new_node
                    current.lthread = False
                    return
                else:
                    current = current.left

            else:
                if current.rthread:
                    new_node.right = current.right
                    new_node.left = current
                    current.right = new_node
                    current.rthread = False
                    return
                else:
                    current = current.right

    # Find inorder successor
    def successor(self, node):
        if node.rthread:
            return node.right

        node = node.right
        while not node.lthread:
            node = node.left

        return node

    # Display tree using inorder traversal
    def display(self):
        if self.root is None:
            print("Tree is empty")
            return

        current = self.root

        while not current.lthread:
            current = current.left

        while current is not None:
            print(current.data, end=" ")
            current = self.successor(current)

        print()

    # Delete a node
    def delete(self, key):
        parent = None
        current = self.root

        # Search for the node
        while current is not None:
            if key == current.data:
                break

            parent = current

            if key < current.data:
                if current.lthread:
                    print("Value not found")
                    return
                current = current.left
            else:
                if current.rthread:
                    print("Value not found")
                    return
                current = current.right

        if current is None:
            print("Value not found")
            return

        # Case 1: Node has two children
        if not current.lthread and not current.rthread:
            parent_successor = current
            successor = current.right

            while not successor.lthread:
                parent_successor = successor
                successor = successor.left

            current.data = successor.data
            parent = parent_successor
            current = successor

        # Case 2: Node has one child
        if not current.lthread or not current.rthread:
            if not current.lthread:
                child = current.left
            else:
                child = current.right

            if parent is None:
                self.root = child

            elif current == parent.left:
                parent.left = child

            else:
                parent.right = child

            # Update threads
            if not current.lthread:
                rightmost = child
                while not rightmost.rthread:
                    rightmost = rightmost.right
                rightmost.right = current.right

            else:
                leftmost = child
                while not leftmost.lthread:
                    leftmost = leftmost.left
                leftmost.left = current.left

        # Case 3: Node is a leaf
        else:
            if parent is None:
                self.root = None

            elif current == parent.left:
                parent.lthread = True
                parent.left = current.left

            else:
                parent.rthread = True
                parent.right = current.right


# Main program
tree = ThreadedBST()

while True:
    print("\n1. Insert")
    print("2. Delete")
    print("3. Display")
    print("4. Exit")

    choice = int(input("Enter your choice: "))

    if choice == 1:
        value = int(input("Enter value: "))
        tree.insert(value)

    elif choice == 2:
        value = int(input("Enter value to delete: "))
        tree.delete(value)

    elif choice == 3:
        print("Inorder Traversal:")
        tree.display()

    elif choice == 4:
        print("Program ended")
        break

    else:
        print("Invalid choice")
