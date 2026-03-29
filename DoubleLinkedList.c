#define _CRT_SECURE_NO_WARNING
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "DoubleLinkedList.h"

//공백 이중 리스트를 생성하는 연산
linkedList_h* createLinkedList_h(void) {
	linkedList_h* DL;
	DL = (linkedList_h*)malloc(sizeof(linkedList_h));	//헤드 노드 할당
	DL->head = NULL;	//공백 리스트이므로 NULL로 설정
	return DL;
}

//이중 연결 리스트를 순서대로 출력하는 연산
void printList(linkedList_h* DL) {
	listNode* p;
	printf("DL = (");
	p = DL->head;

	while (p != NULL) {
		printf("%s", p->data);
		p = p->rlink;
		if (p != NULL) {
			printf(", ");
		}
	}
	printf(") \n");
}

//노드를 pre 뒤에 삽입하는 연산
void insertNode(linkedList_h* DL, listNode* pre, char* x) {
	listNode* newNode;
	newNode = (listNode*)malloc(sizeof(listNode));
	strcpy(newNode->data, x);
	if (DL->head == NULL) {	
		newNode->rlink = NULL;
		newNode->llink = NULL;
		DL->head = newNode;
	}
	else {
		newNode->rlink = pre->rlink;	//포인터 pre의 노드 위에 새 노드 연결
		pre->rlink = newNode;
		newNode->llink = pre;
		if (newNode->rlink != NULL)	//삽입 자리에 다음 노드가 있는 경우
			newNode->rlink->llink = newNode;
	}
}

//이중 연결 리스트의 노드 old를 삭제하는 연산
void deleteNode(linkedList_h* DL, listNode* old) {
	if (DL->head == NULL) return;		//공백 리스트인 경우, 삭제 연산 중단
	else if (old == NULL) return;	//삭제할 노드가 없는 경우, 삭제 연산 중단
	else {
		old->llink->rlink = old->rlink;
		old->rlink->llink = old->llink;
		free(old);		//삭제 노드의 메모리를 해제
	}
}

//리스트에서 x 노드를 탐색하는 연산
listNode* searchNode(linkedList_h* DL, char* x) {
	listNode* temp;
	temp = DL->head;
	while (temp != NULL) {
		if (strcmp(temp->data, x) == 0) return temp;
		else temp = temp->rlink;
	}
	return temp;
}


