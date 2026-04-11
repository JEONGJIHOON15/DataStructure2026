#pragma once
#define Q_SIZE 4
typedef char element;	//큐 원소(element)의 자료형을 char로 정의

typedef struct {
	element queue[Q_SIZE];	//1차원 배열 큐 선언
	int front, rear;
} Queuetype;

Queuetype* createQueue();
int isQueueEmpty(Queuetype* Q);
int isQueueFull(Queuetype* Q);
void enQueue(Queuetype* Q, element item);
element deQueue(Queuetype* Q);
element peekQ(Queuetype* Q);
void printQ(Queuetype* Q);