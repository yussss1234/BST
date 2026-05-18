#ifndef BST_H
#define BST_H

#include "treenode.h"

class BST{
    private:
        TreeNode* root;
        void preorderWalk(TreeNode* r);
        void inorderWalk(TreeNode* r);
        int somma(TreeNode* r);
        void remove(TreeNode** r);
        void insert(TreeNode**r, int n); //n = contenuto informativo
    public:
        BST();
        ~BST();
        int helperSomma();
        void helperPreorder();
        void helperinorder();
        void helperInsert(int n);
        int max();

};

#endif // BST_H
