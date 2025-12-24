#include "cyc.h"

int main(void) {

	int* res;
	int size;
	FILE* f = fopen("t.txt", "r");
	
	res = FindTheMayonnaise(f, &size);
	if (res == NULL) {
		printf("File error");
		return -1;
	}

	for (int i = 0; i < size; i++) {
		printf("%d ", res[i]);
	}

	return 0;
}