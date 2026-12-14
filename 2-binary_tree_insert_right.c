#include "binary_trees.h"
/**
* binary_tree_insert_right - inserts node on the right
* @parent: parent node
* @value: value of node
* Return: Pointer new, otherwise NULL
*/
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
binary_tree_t *new;
if (parent == NULL)
{
return (NULL);
}
new = malloc(sizeof(*new));
if (new == NULL)
{
return (NULL);
}
new->n = value;
new->parent = parent;
new->right = parent->right;
if (new->right != NULL)
{
new->right->parent = new;
}
parent->right = new;
new->left = NULL;
return (new);
}
