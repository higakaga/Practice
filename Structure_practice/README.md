# 배열 Array
## 같은 자료형의 데이터 연속된 메모리 공간에 저장
### 해시 테이블 버킷 저장, 고정 크기 버퍼, 정렬 기반 구조
0부터 시작하는 index로 접근 가능.<br>
연속된 메모리 활용으로 캐시 친화적.<br>
선언 시 크기 고정 -> 동적 확장 어려움.<br>
### 시간복잡도
- 접근 : O(1)
- 탐색 : O(1)
- 삽입/삭제 : O(N)

<br>

# 포인터 Pointer
## 메모리 주소를 저장하는 변수
### 배열/문자열 처리 최적화, Call by Reference, 동적 메모리 관리
변수의 메모리 주소를 저장하는 변수. `char *p` <br>
포인터 사용으로 배열 복사 아닌 주소만 전달로 속도&메모리 효율적. <br>
Null pointer 반드시 초기화 필요 <br>
배열 이름 -> 배열의 시작 주소. <br>
포인터 연산 `p+1` 다음 요소 주소. 자료형 크기 단위 이동. <br>
다중 포인터 `**pp` -> 2차원 배열 동적 할당. <br>
C 문자열 : 문자 배열 + '\0' (NULL 문자) <br>
``` c
char str[6] = "String"
// S t r i n g \0
```

<br>

# 구조체 struct
## 서로 다른 자료형을 묶어 하나의 새로운 자료형 생성
### 데이터 집합 표현(학생 목록), 연결 리스트·트리·그래프 노드 정의
현실 객체 모델링 가능
``` c
struct Student{
    char name[20];
    int id;
    float score;
}
```
typedef 통해 별칭 정의 가능
``` c
typedef struct{
    char name[20];
    int id;
    float score;
} Student;
Student students[100];
```

<br>

# 동적 메모리 malloc/free
## run-time에 크기 유연한 데이터 생성 가능
### 크기 가변적인 데이터 구조(리스트·큐·그래프 등), 동적 배열
malloc : heap 영역에서 메모리 할당하고 주소 반환. <br>
free : 사용 후 해제해야 메모리 누수 방지.
``` c
int *arr = (int*)malloc(8 * sizeof(int));
free(arr)
```

<br>

# 연결 리스트 Linked List
## 포인터로 노드들을 동적으로 연결
### 텍스트 에디터 버퍼, 큐·스택·그래프 인접 리스트 구현.
Node 구조체에 데이터 + 다음 노드의 주소 (포인터) 저장.
``` c
struct Node{
    int data;
    struct Node* next;
}
```
단방향 : Singly Linked List <br>
양방향 : Doubly Linked List <br>
원형 : Circular Linked List (마지막 노드 -> 첫 노드)
### 시간복잡도
- 접근 : O(N)
- 탐색 : O(N)
- 삽입/삭제 : O(1) (노드 위치를 알 때)

<br>

# 스택 Stack
## LIFO (후입선출)
### 시스템 콜 스택(함수 관리), Undo/Redo, 수식 계산, DFS
Push, Pop은 모두 top에서. <br>
배열 기반 [구현](https://github.com/higakaga/Practice/tree/main/Structure_practice/stack/stack_by_ll.c) <br>
연결 리스트 기반 [구현](https://github.com/higakaga/Practice/tree/main/Structure_practice/stack/stack_by_ll.c)<br>
### 시간복잡도
- Push : O(1)
- Pop : O(1)
- Peek : O(1) (check top)
- Search : O(N)

<br>

# 큐 Queue
## FIFO (선입선출)
### 프로세스 스케줄링, 버퍼 관리(네트워크, I/O), BFS
Enqueue는 rear에서, Dequeue는 front에서. <br>
배열 기반 [구현](https://github.com/higakaga/Practice/tree/main/Structure_practice/queue/queue_by_array.c)<br>
연결 리스트 기반 [구현](https://github.com/higakaga/Practice/tree/main/Structure_practice/queue/queue_by_ll.c) <br>
Circular Queue -> 공간 낭비 해결
**Deque** (Double-Ended Queue) : 앞/뒤에서 삽입/삭제 가능. <br>
**Priority Queue** : 우선순위 높은 원소 먼저 처리 (힙으로 구현).

### 시간복잡도
- Enqueue : O(1)
- Dequeue : O(1)
- Peek : O(1) (check front)
- Search : O(N)

<br>

# 트리 Tree
## 계층 구조를 표현하는 비선형 자료구조
### 계층 데이터 표현(조직도, 파일 시스템), 탐색(DB Index, 검색), Heap, Trie(문자열 탐색 최적화)
Node와 Edge로 구성 <br>
Root, Parent/Child, Leaf, Subtree, ... <br>
**이진 트리([Binary Tree](https://github.com/higakaga/Practice/tree/main/Structure_practice/tree/binary_tree.c))** : 각 노드가 최대 2개의 자식을 가짐. <br>
**이진 탐색 트리([BST](https://github.com/higakaga/Practice/tree/main/Structure_practice/tree/binary_search_tree.c))** : 왼쪽 < 루트 < 오른쪽 규칙.
### 시간복잡도
- Search : 평균 O(logN), 최악 O(N) (편향 트리)
- Insert : 평균 O(logN), 최악 O(N)
- Delete : 평균 O(logN), 최악 O(N)
- Traversal : O(N)

<br>

# 그래프 Graph
## Vertex와 Edge로 표현되는 자료구조
### 네트워크 모델링(인터넷, SNS), 최단 경로 탐색(Dijkstra, Floyd-Warshall), 위상 정렬(작업 스케줄링), 미로/경로 탐색
방향 그래프 Directed / 무방향 그래프 Undirected <br>
가중치 그래프 Weighted <br>
희소 그래프 Sparse, 밀집 그래프 Dense <br>
**인접 행렬([Adjacency Matrix](https://github.com/higakaga/Practice/tree/main/Structure_practice/graph/adjacency_matrix.c))** <br>
**인접 리스트([Adjacency List](https://github.com/higakaga/Practice/tree/main/Structure_practice/graph/adjacency_list.c))** <br>