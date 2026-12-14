#include "binary_trees.h"
/**
 * binary_trees_insert_left - inserts child node on left
 * @parent: parent node
 * @value: value of node
 * 
 * Return: Return pointer, otherwise NULL
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
binary_tree_t *new;
if (parent ==NULL)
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
new->left = parent->left;
if (new->left != NULL)
{
new->left->parent = new;
}
parent->left = new;
new->right = NULL;
return (new);
}
