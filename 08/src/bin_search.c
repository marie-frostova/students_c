#include <assert.h>
#include <stdbool.h>
#include "bin_search.h"

int invariant_left(int* arr, int l, int r, int target) {
	return arr[l] < target && arr[r] >= target; 
}

int binary_search_left(int* arr, int size, int target) {
	if (size == 0) return -1;
	int l = 0, r = size - 1;
	if (arr[l] == target) return l;
	while (l < r - 1) {
		int m = l + (r - l) / 2;
		if (arr[m] < target) {
			l = m;
		} else {
			r = m;
		}	
	}
	return (arr[r] == target) ? r : -1;
}

int invariant_right(int* arr, int l, int r, int target) {
	return arr[l] <= target && arr[r] > target; 
}

int binary_search_right(int* arr, int size, int target) {
	if (size == 0) return -1;
	int l = 0, r = size - 1;
	if (arr[r] == target) return r;
	while (l < r - 1) {
		int m = l + (r - l) / 2;
		if (arr[m] <= target) {
			l = m;
		} else {
			r = m;
		}	
	}
	return (arr[l] == target) ? l : -1;
}