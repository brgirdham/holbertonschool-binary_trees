#include "binary_trees.h"
/**
* binary_tree_balance - checks binary tree heights on either side
* @tree: pointer to a tree
* Return: integer
*/
int binary_tree_balance(const binary_tree_t *tree)
{
int left, right;
if (tree == NULL)
{
return (0);
}
left = binary_tree_height(tree->left);
right = binary_tree_height(tree->right);
return (left - right);
}
