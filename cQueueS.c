#include <stdio.h>
#include <stdlib.h>
#include "cQueueS.h"

//공백 원형 큐를 생성하는 연산
Queuetype* createCQueue(void) {
	Queuetype* cQ;
	cQ = (Queuetype*)malloc(sizeof(Queuetype));
	cQ->front = 0;	//front 초기값 설정
	cQ->rear = 0;	//rear 초기값 설정
	return cQ;
}

//순차 큐가 공백 상태인지 검사하는 연산
int isCQueueEmpty(Queuetype* cQ) {
	if (cQ->front == cQ->rear) {
		printf(" Circular Queue is Empty! \n\t");
		return 1;
	}
	else return 0;
}

//원형 큐가 포화 상태인지 검사하는 연산
int isCQueueFull(Queuetype* cQ) {
	if (((cQ->rear + 1) % cQ_SIZE) == cQ->front) {
		printf(" Circular Queue is Full! \n\t");
		return 1;
	}
	else return 0;
}

//원형 큐의 rear에 원소를 삽입하는 연산
void enCQueue(Queuetype* cQ, element item) {
	if (isCQueueFull(cQ)) return;	//포화 상태이면 삽입 연산 중단
	else {
		cQ->rear = (cQ->rear + 1) % cQ_SIZE;
		cQ->queue[cQ->rear] = item;
	}
}

//원형 큐의 front에서 원소를 삭제하고 반환하는 연산
element deCQueue(Queuetype* cQ) {
	if (isCQueueEmpty(cQ)) return;	//공백 상태이면 삭제 연산 중단
	else {
		cQ->front = (cQ->front + 1) % cQ_SIZE;
		return cQ->queue[cQ->front];
	}
}

//원형 큐의 가장 앞에 있는 원소를 검색하는 연산
element peekCQ(Queuetype* cQ) {
	if (isCQueueEmpty(cQ)) return;	//공백 상태이면 연산 중단
	else return cQ->queue[(cQ->front + 1) % cQ_SIZE];
}

//원형 큐의 원소를 출력하는 연산
void printCQ(Queuetype* cQ) {
	int i, first, last;
	first = (cQ->front + 1) % cQ_SIZE;
	last = (cQ->rear + 1) % cQ_SIZE;
	printf(" Circular Queue : [");
	i = first;
	while (i != last) {
		printf("%3c", cQ->queue[i]);
		i = (i + 1) % cQ_SIZE;
	}
	printf("  ]");
}