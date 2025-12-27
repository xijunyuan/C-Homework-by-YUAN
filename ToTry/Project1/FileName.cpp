#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 定义链表节点结构体
struct Student {
    int id;             // 学号
    char name[20];      // 姓名
    float score;        // 成绩
    struct Student* next; // 指向下一个节点的指针
};

// 函数声明
struct Student* create_list();
void print_list(struct Student* head);
void free_list(struct Student* head);
struct Student* find_by_id(struct Student* head, int target_id);
struct Student* insert_node(struct Student* head, struct Student* new_node);

int main() {
    struct Student* head = NULL; // 链表头指针

    printf("=== 动态链表创建演示 ===\n");

    // 1. 创建链表
    printf("\n1. 创建链表过程:\n");
    head = create_list();

    // 2. 打印链表
    printf("\n2. 链表内容:\n");
    print_list(head);

    // 3. 查找节点
    printf("\n3. 查找学号为1002的学生:\n");
    struct Student* found = find_by_id(head, 1002);
    if (found != NULL) {
        printf("找到: 学号:%d, 姓名:%s, 成绩:%.1f\n",
            found->id, found->name, found->score);
    }
    else {
        printf("未找到该学生\n");
    }

    // 4. 插入新节点
    printf("\n4. 插入新节点(学号1005):\n");
    struct Student* new_student = (struct Student*)malloc(sizeof(struct Student));
    new_student->id = 1005;
    strcpy(new_student->name, "新同学");
    new_student->score = 88.5;
    new_student->next = NULL;

    head = insert_node(head, new_student);
    printf("插入后的链表:\n");
    print_list(head);

    // 5. 释放链表内存
    printf("\n5. 释放链表内存...\n");
    free_list(head);
    head = NULL; // 避免野指针

    printf("程序结束\n");
    return 0;
}

/**
 * 创建链表函数
 * 返回值: 链表头指针
 */
struct Student* create_list() {
    struct Student* head = NULL; // 链表头指针
    struct Student* p = NULL;    // 指向新创建的节点
    struct Student* q = NULL;    // 指向当前链表尾节点

    int count = 0; // 节点计数器

    printf("请输入学生信息(输入学号0结束):\n");

    while (1) {
        // 步骤1: 创建新节点
        p = (struct Student*)malloc(sizeof(struct Student));
        if (p == NULL) {
            printf("内存分配失败!\n");
            exit(1);
        }

        // 输入数据
        printf("学生%d - 学号: ", count + 1);
        scanf("%d", &p->id);

        // 检查结束条件
        if (p->id == 0) {
            free(p); // 释放刚分配但不需要的节点
            break;
        }

        printf("       姓名: ");
        scanf("%s", p->name);
        printf("       成绩: ");
        scanf("%f", &p->score);

        p->next = NULL; // 新节点的next初始化为NULL

        // 步骤2: 连接节点到链表
        if (head == NULL) {
            // 第一个节点的情况
            head = p; // head指向第一个节点
            q = p;    // q也指向第一个节点（当前尾节点）
        }
        else {
            // 非第一个节点的情况
            q->next = p; // 将新节点连接到链表尾部
        }

        // 步骤3: 更新尾指针
        q = p; // q指向新的尾节点
        count++;

        printf("--> 已添加: %s (学号:%d)\n", p->name, p->id);
    }

    printf("链表创建完成，共%d个节点\n", count);
    return head;
}

/**
 * 打印链表函数
 * 参数: head - 链表头指针
 */
void print_list(struct Student* head) {
    if (head == NULL) {
        printf("链表为空!\n");
        return;
    }

    struct Student* p = head;
    int count = 0;

    printf("学号\t姓名\t成绩\n");
    printf("----------------------\n");

    while (p != NULL) {
        printf("%d\t%s\t%.1f\n", p->id, p->name, p->score);
        p = p->next; // 移动到下一个节点
        count++;
    }

    printf("----------------------\n");
    printf("总计: %d 个学生\n", count);
}

/**
 * 按学号查找节点
 * 参数: head - 链表头指针
 *       target_id - 要查找的学号
 * 返回值: 找到的节点指针，未找到返回NULL
 */
struct Student* find_by_id(struct Student* head, int target_id) {
    struct Student* p = head;

    while (p != NULL) {
        if (p->id == target_id) {
            return p; // 找到匹配的节点
        }
        p = p->next; // 继续检查下一个节点
    }

    return NULL; // 未找到
}

/**
 * 在链表尾部插入新节点
 * 参数: head - 链表头指针
 *       new_node - 要插入的新节点
 * 返回值: 链表头指针（如果原链表为空会改变head）
 */
struct Student* insert_node(struct Student* head, struct Student* new_node) {
    // 如果链表为空，新节点就是头节点
    if (head == NULL) {
        return new_node;
    }

    // 找到链表尾节点
    struct Student* p = head;
    while (p->next != NULL) {
        p = p->next;
    }

    // 将新节点连接到尾部
    p->next = new_node;

    return head;
}

/**
 * 释放链表内存
 * 参数: head - 链表头指针
 */
void free_list(struct Student* head) {
    struct Student* p = head;
    struct Student* temp;
    int count = 0;

    while (p != NULL) {
        temp = p;       // 保存当前节点地址
        p = p->next;    // 移动到下一个节点
        free(temp);     // 释放当前节点内存
        count++;
    }

    printf("已释放%d个节点的内存\n", count);
}