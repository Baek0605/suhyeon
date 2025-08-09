#include <stdio.h>
#include <stdlib.h>

#pragma warning(disable:4996)

typedef struct _node {
    int data;
    struct _node* next;
}Node;

int main(void) {
    Node* head = NULL;
    Node* tail = NULL;
    Node* cur = NULL;

    Node* newNode = NULL;
    int readData;

    while (1) {
        printf("자연수 입력: ");
        scanf("%d",&readData);
        if (readData < 1) {
            break;
        }

        newNode = (Node*)malloc(sizeof(Node));
        newNode->data = readData;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;//head(newNode)->tail
        }
        else {
            tail->next = newNode;//tail의 다음 노드를 newNode로 변경
        }

        tail = newNode;//이제 tail을 newNode로 변경해서 다음 tail->next로 이어감

    }
    printf("\n");

    printf("입력 받은 데이터의 전체 출력! \n");
    if (head == NULL) {
        printf("저장된 자연수가 존재하지 않습니다. \n");
    }
    else {
        cur = head;//head부터 cur 이동
        printf("%d ", cur->data);

        while (cur->next != NULL) {
            cur = cur->next;
            printf("%d ", cur->data);

        }
    }
    printf("\n\n");

    if (head == NULL) {
        return 0;

    }
    else {
        Node* delNode = head;
        Node* delNextNode = head->next;

        printf("%d을(를) 삭제합니다. \n", head->data);
        free(delNode);

        while (delNextNode != NULL) {
            delNode = delNextNode;
            delNextNode = delNextNode->next;

            printf("%d을(를) 삭제합니다. \n", delNode->data);
            free(delNode);
        }
    }
    return 0;


}
