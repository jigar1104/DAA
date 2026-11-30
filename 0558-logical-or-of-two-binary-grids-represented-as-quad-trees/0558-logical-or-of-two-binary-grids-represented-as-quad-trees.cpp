class Solution {
public:
    Node* intersect(Node* quadTree1, Node* quadTree2) {
        // Base Cases: if one node is a leaf
        if (quadTree1->isLeaf) {
            // Anything OR 1 = 1 (return leaf with val=1)
            // Anything OR 0 = Anything (return the other tree)
            return quadTree1->val ? quadTree1 : quadTree2;
        }
        if (quadTree2->isLeaf) {
            return quadTree2->val ? quadTree2 : quadTree1;
        }

        // Recursive step: compute logical OR for each quadrant
        Node* topLeft = intersect(quadTree1->topLeft, quadTree2->topLeft);
        Node* topRight = intersect(quadTree1->topRight, quadTree2->topRight);
        Node* bottomLeft = intersect(quadTree1->bottomLeft, quadTree2->bottomLeft);
        Node* bottomRight = intersect(quadTree1->bottomRight, quadTree2->bottomRight);

        // Check if all four children are leaves with identical values
        if (topLeft->isLeaf && topRight->isLeaf && 
            bottomLeft->isLeaf && bottomRight->isLeaf &&
            topLeft->val == topRight->val && 
            topRight->val == bottomLeft->val && 
            bottomLeft->val == bottomRight->val) {
            
            // Merge into a single leaf node
            return new Node(topLeft->val, true);
        }

        // Otherwise, construct an internal non-leaf node
        return new Node(false, false, topLeft, topRight, bottomLeft, bottomRight);
    }
};