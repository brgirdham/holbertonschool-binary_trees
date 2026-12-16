#include "binary_trees.h"
/**
* binary_tree_balance - checks binary tree heights on either side
* @tree: pointer to a tree
* tree_height - static function to account for tree height
* Return: integer
*/
static size_t tree_height(const binary_tree_t *tree)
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
left = tree_height(tree->left);
right = tree_height(tree->right);
if (left > right)
{
return (left + 1);
}
else
return (right + 1);
}
int binary_tree_balance(const binary_tree_t *tree)
{
int left, right;
if (tree == NULL)
{
return (0);
}
left = tree_height(tree->left);
right = tree_height(tree->right);
return (left - right);
}
