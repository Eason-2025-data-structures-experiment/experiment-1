#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#include "PATIENT_LIST_H.h"


int ListInitialize(SquenceList* L) {
	if (L == NULL) return 0;
	L->length = 0;
	return 1;
}

int ListInsert(SquenceList* L, int i, Patient e) {
	if (L == NULL || i < 1 || i > L->length + 1 || i > 100) return 0;
	for (int j = L->length; j >= i; j--) {
		L->data[j] = L->data[j - 1];
	}
	L->data[i - 1] = e;
	L->length++;
	return 1;
}

int ListDelete(SquenceList* L, int i, Patient* e) {
	if (L == NULL || i < 1 || i > L->length + 1 || i > 100) return 0;
	for (int j = i; j < L->length; j++) {
		L->data[j - 1] = L->data[j];
	}
	L->length--;
	return 1;
}

int ListGet(SquenceList* L, int i, Patient* e){
	if(L == NULL || i < 1 || i > L->length + 1 || i > 100) return 0;
	
}

int main() {
	
	
}