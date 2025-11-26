#ifndef NDARRAY_H
#define NDARRAY_H

#include <stddef.h>

/**
 * NDARRAY- represents a basic numerical array
 *
 * Fields:
 * - data: pointer to memory storing array elements
 * - size: total number of elements in the array
 */
typedef struct
{
  double *data;
  size_t size;
} NDArray;

/**
 * Creates a new NDArray with  the given size
 * Allcoates memory for size double elements
 *
 * Returns: pointer to NDArray on success, NULL on failure.
 */
NDArray *create_ndarray(size_t size);

/**
 * Fills an NDArray with the given constant value
 */
void fill_ndarray(NDArray *arr, double value);

/**
 * Prints the content of the NDArray to the stdout;
 */
void print_ndarray(const NDArray *arr);

/**
 * Frees the memory allocated for an NDArray.
 */
void free_ndarray(NDArray *arr);

#endif