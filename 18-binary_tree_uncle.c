#include "binary_trees.h"

/**
 * binary_tree_uncle - finds the uncle of a node
 * @node: pointer to the node
 *
 * Return: pointer to the uncle, or NULL if there is none
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent, *grand;

	if (node == NULL || node->parent == NULL ||
	    node->parent->parent == NULL)
		return (NULL);

	parent = node->parent;
	grand = parent->parent;

	if (grand->left == parent)
		return (grand->right);

	return (grand->left);
}
