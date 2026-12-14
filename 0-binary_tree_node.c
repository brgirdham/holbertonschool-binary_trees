#include "binary_trees.h"
/**
* binary_tree_node - creates binary tree node
* @parent: parent node
* @value: value of node
* Return - Pointer: new, otherwise NULL
*/
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
binary_tree_t *new;
new = malloc(sizeof(*new));
if (new == NULL)
{
return (NULL);
}
new->n = value;
new->parent = parent;
new->left = NULL;
new->right = NULL;
return (new);
}
