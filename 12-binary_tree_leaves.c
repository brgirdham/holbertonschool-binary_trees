#include "binary_trees.h"
/**
* binary_tree_leaves - checks binary tree leaves
* @tree: pointer to a tree
* Return: size_t
*/
size_t binary_tree_leaves(const binary_tree_t *tree)
{
size_t left, right;
if (tree == NULL)
{
return (0);
}
if (tree->left == NULL && tree->right == NULL)
{
return (1);
}
left = binary_tree_leaves(tree->left);
right = binary_tree_leaves(tree->right);
return (left + right);
}
