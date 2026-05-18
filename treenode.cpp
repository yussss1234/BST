#include "treenode.h"

TreeNode::TreeNode(){
    left = right = nullptr;
    info = 0;
}

TreeNode::TreeNode(int i){
    left = right = nullptr;
    info = i;
}

TreeNode::TreeNode(int i, TreeNode* sx, TreeNode* dx){
    left = sx;
    right = dx;
    info = i;
}

int TreeNode::getInfo(){
    return info;
}

TreeNode* TreeNode::getLeft(){
    return left;
}

TreeNode* TreeNode::getRight(){
    return right;
}

TreeNode** TreeNode::getPtrLeft(){
    return &left;
}

TreeNode** TreeNode::getPtrRight(){
    return &right;
}

void TreeNode::setInfo(int i){
    info = i;
}

void TreeNode::setLeft(TreeNode* sx){
    left = sx;
}

void TreeNode::setRight(TreeNode* dx){
    right = dx;
}

void TreeNode::setNode(int i, TreeNode* sx, TreeNode* dx){
    left = sx;
    right = dx;
    info = i;
}

