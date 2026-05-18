#include "bst.h"
BST::BST(){
    root = nullptr;
}

BST::~BST(){
    remove(&root);
}

void BST::remove(TreeNode** r){
    if(*r != nullptr){
        remove((*r)->getPtrLeft());
        remove((*r)->getPtrRight());
        delete *r;
        *r = nullptr;
    }
}
/* Implementare un metodo nella classe BST per calcolare la
somma dei nodi di un BST visitandolo in ordine simmetrico. */
int BST::somma(TreeNode* r){
    if(r == nullptr) //BASE, se l'albero/sottoalbero è vuoto
        return 0;
    //PASSO
    return somma(r->getLeft()) + r->getInfo() + somma(r->getRight());
}

int BST::helperSomma(){
    return somma(root);
}

int BST::max(){ //utilizzabile solo se la struttura non è vuota
    TreeNode *r = root;
    while(r->getRight() != nullptr)
        r = r->getRight();
    return r->getInfo();
}

void BST::preorderWalk(TreeNode* r){
    if(r != nullptr){
        cout << " " << r->getInfo();
        preorderWalk(r->getLeft());
        preorderWalk(r->getRight());
    }
}

void BST::helperPreorder(){
    preorderWalk(root);
}

void BST::inorderWalk(TreeNode* r){
    if(r != nullptr){
        inorderWalk(r->getLeft());
        cout << " " << r->getInfo();
        inorderWalk(r->getRight());
    }
}

void BST::helperinorder(){
    inorderWalk(root);
}

void BST::insert(TreeNode**r, int n){
    //BASE
    if(*r == nullptr){
        *r = new TreeNode(n);
    } else {
        //PASSO
        if((*r)->getInfo() > n) //inserimento a sinistra
            insert((*r)->getPtrLeft(), n);
        else
            if((*r)->getInfo() < n) //inserimento a destra
                insert((*r)->getPtrRight(), n);
        //i valori uguali alla radice sono scartati, perchè è un BST
    }
}

void BST::helperInsert(int n){
    insert(&root, n);
}
