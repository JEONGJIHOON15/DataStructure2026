#pragma once
#define cQ_SIZE 4
typedef char element;	//큐 원소(element)의 자료형을 char로 정의

typedef struct {
	element queue[cQ_SIZE];	//1차원 배열 큐 선언
	int front, rear;
} Queuetype;

Queuetype* createCQueue(void);
int isCQueueEmpty(Queuetype* cQ);
int isCQueueFull(Queuetype* cQ);
void enCQueue(Queuetype* cQ, element item);
element deCQueue(Queuetype* cQ);
element peekCQ(Queuetype* cQ);
void printCQ(Queuetype* cQ);
