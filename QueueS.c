#include <stdio.h>
#include <stdlib.h>
#include "QueueS.h"

//공백 순차 큐를 생성하는 연산
Queuetype* createQueue() {
	Queuetype* Q;
	Q = (Queuetype*)malloc(sizeof(Queuetype));
	Q->front = -1;	//front 초기값 설정
	Q->rear = -1;	//rear 초기값 설정
	return Q;
}

//순차 큐가 공백 상태인지 검사하는 연산
int isQueueEmpty(Queuetype* Q) {
	if (Q->front == Q->rear) {
		printf(" Queue is Empty! \n\t");
		return 1;
	}
	else return 0;
}

//순차 큐가 포화 상태인지 검사하는 연산
int isQueueFull(Queuetype* Q) {
	if (Q->rear == Q_SIZE - 1) {
		printf(" Queue is Full! \n\t");
		return 1;
	}
	else return 0;
}

//순차 큐의 rear에 원소를 삽입하는 연산
void enQueue(Queuetype* Q, element item) {
	if (isQueueFull(Q)) return;	//포화 상태이면 삽입 연산 중단
	else {
		Q->rear++;
		Q->queue[Q->rear] = item;
	}
}

//순차 큐의 front에서 원소를 삭제하는 연산
element deQueue(Queuetype* Q) {
	if (isQueueEmpty(Q)) return;	//공백 상태이면 삭제 연산 중단
	else {
		Q->front++;
		return Q->queue[Q->front];
	}
}

//순차 큐의 가장 앞에 있는 원소를 검색하는 연산
element peekQ(Queuetype* Q) {
	if (isQueueEmpty(Q)) return;	//공백 상태이면 연산 중단
	else return Q->queue[Q->front + 1];
}

//순차 큐의 원소를 출력하는 연산
void printQ(Queuetype* Q) {
	int i;
	printf(" Queue : [");
	for (i = Q->front + 1; i <= Q->rear; i++)
		printf("%3c", Q->queue[i]);
	printf("  ]");
}