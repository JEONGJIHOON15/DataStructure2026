#pragma once
typedef char element;	//큐 원소(element)의 자료형을 char로 정의

typedef struct QNode {
	element data;	//연결 큐의 노드를 구조체로 정의
	struct QNode* link;
} QNode;

typedef struct {
	QNode* front, * rear;	//연결 큐에서 사용하는 포인터 front와 rear를 구조체로 정의
} LQueueType;

LQueueType* createLinkedQueue(void);
int isLQEmpty(LQueueType* LQ);
void enLQueue(LQueueType* LQ, element item);
element deLQueue(LQueueType* LQ);
element peekLQ(LQueueType* LQ);
void printLQ(LQueueType* LQ);