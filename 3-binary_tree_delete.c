#include "binary_trees.h"
/**
* binary_tree_delete - deletes entire tree
* @parent: parent node
* @value: value of node
* Return: Void
*/
void binary_tree_delete(binary_tree_t *tree)
{
if (tree == NULL)
{
return;
}
binary_tree_delete(tree->left);
binary_tree_delete(tree->right);
free(tree);
}
