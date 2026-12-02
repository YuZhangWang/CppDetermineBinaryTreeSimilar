/*
 * @author: YuZhangWang
 * @date: 2022-06-18 16:00:26
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

typedef struct BinaryTreeNode
{
    int Data;
    BinaryTreeNode *Lchild, *Rchild;
} BinaryTreeNode;

class BinaryTree
{
public:
    BinaryTreeNode* Bt;

    void Create(BinaryTreeNode*& T);
    void Createbittree();
};

void BinaryTree::Create(BinaryTreeNode*& T)
{
    int Ch;
    cin >> Ch;
    if (Ch == -1)
    {
        T = NULL;
    }
    else
    {
        T = new BinaryTreeNode;
        T->Data = Ch;
        Create(T->Lchild);
        Create(T->Rchild);
    }
}

void BinaryTree::Createbittree()
{
    BinaryTreeNode* T;
    Create(T);
    Bt = T;
}

int Test(BinaryTreeNode* T, BinaryTreeNode* S)
{
    if (!T->Lchild && !T->Rchild && !S->Lchild && !S->Rchild)
    {
        return 1;
    }
    else if (T->Lchild && !T->Rchild && S->Lchild && !S->Rchild)
    {
        Test(T->Lchild, S->Lchild);
    }
    else if (!T->Lchild && T->Rchild && !S->Lchild && S->Rchild)
    {
        Test(T->Rchild, S->Rchild);
    }
    else if (T->Lchild && T->Rchild && S->Lchild && S->Rchild)
    {
        Test(T->Lchild, S->Lchild);
        Test(T->Rchild, S->Rchild);
    }
    else
    {
        return 0;
    }
}

int main()
{
    BinaryTree T, S;
    cout << "请输入第一个二叉树:" << endl;
    T.Createbittree();
    cout << "请输入第二个二叉树:" << endl;
    S.Createbittree();
    Test(T.Bt, S.Bt);
}