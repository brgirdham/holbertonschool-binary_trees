#include "binary_trees.h"
/**
* binary_tree_depth - checks binary tree depth
* @tree: pointer to a tree
* Return: size_t
*/
size_t binary_tree_depth(const binary_tree_t *tree)
{
size_t i;
i = 0;
if (tree == NULL)
{
return (0);
}
while (tree->parent != NULL)
{
tree = tree->parent;
i++;
}
return (i);
}
