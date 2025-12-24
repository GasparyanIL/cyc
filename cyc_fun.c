#include "cyc.h"

int* FindTheMayonnaise(FILE* f, int* size) {

	int max, max_count, count = 1, start = 0;
	int *A, a, L = 1, *B;

	if (f == NULL) return NULL;
	if (fscanf(f, "%d", &a) != 1) return NULL;

	A = (int*)malloc(sizeof(int) * N);
	A[0] = a;
	
	while ((L < N) && (fscanf(f, "%d", &a) == 1)) {
		A[L++] = a;
	}

	max = A[0];
	for (int i = 0; i < L; i++) {
		if (A[i] > max) {
			max = A[i];
			count = 1;
		}
		else if (A[i] == max) count++;
	}
	B = (int*)malloc(sizeof(int) * N);
	for (int i = 0; i < L; i++) {
		B[i] = A[i];
	}
	max_count = count;

	while (fscanf(f, "%d", &a) == 1) {
		A[start % N] = a;
		start++;
		max = A[0];
		for (int i = 0; i < N; i++) {
			if (max < A[i]) {
				max = A[i];
				count = 1;
			}
			else if (max == A[i]) count++;
		}
		if (max_count < count) {
			max_count = count;
			for (int i = 0; i < N; i++) {
				B[i] = A[(start + i) % N];
			}
		}
	}

	if (L < N) *size = L;
	else *size = N;

	free(A);
	return B;
}