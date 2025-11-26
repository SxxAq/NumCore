#include <stdio.h>
#include <stdlib.h>
#include "ndarray.h"

/**
 * create_ndarray - allocates memory for a new array of doubles.
 */
NDArray *create_ndarray(size_t size)
{
  NDArray *arr = malloc(sizeof(NDArray));
  if (arr == NULL)
  {
    fprintf(stderr, "Error: Failed to allocate NDArray struct\n");
    return NULL;
  }

  arr->data = malloc(size * sizeof(double));
  if (arr->data == NULL)
  {
    fprintf(stderr, "Error: Failed to allocate NDarray data\n");
    free(arr);
    return NULL;
  }
  arr->size = size;
  return arr;
}

/**
 * fill_ndarray - fills the array with a constant value;
 */
void fill_ndarray(NDArray *arr, double value)
{
  if (!arr || !arr->data)
    return;
  for (size_t i = 0; i < arr->size; i++)
  {
    arr->data[i] = value;
  }
}

/**
 * print_ndarray - prints array values;
 */
void print_ndarray(const NDArray *arr)
{
  if (!arr || !arr->data)
    return;
  printf("[");
  for (size_t i = 0; i < arr->size; i++)
  {
    printf("%.2f", arr->data[i]);
    if (i < arr->size - 1)
      printf(", ");
  }
  printf("]\n");
}

/**
 * free_ndarray -releases memory.
 */
void free_ndarray(NDArray *arr)
{
  if (!arr)
    return;
  free(arr->data);
  free(arr);
}