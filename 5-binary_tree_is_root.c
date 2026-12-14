#include "binary_trees.h"
/**
* binary_tree_is_leaf - checks whether node is a leaf or not
* @node: to be checked if leaf
* Return: integer
*/
int binary_tree_is_root(const binary_tree_t *node)
{
if (node == NULL)
{
return (0);
}
if (node->parent == NULL)
{
return (1);
}
return (0);
}
