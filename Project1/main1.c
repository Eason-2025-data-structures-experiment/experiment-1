#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#include "PATIENT_LIST_H.h"

int selection(int n); // 声明

int ListInitialize(SquenceList* L) {
    if (L == NULL) return 0;
    L->length = 0;
    return 1;
}

int Listadd(SquenceList* L) {
    if (L == NULL || L->length >= 100) return 0;
    printf("请输入患者姓名：\n");
    fgets(L->data[L->length].name, 20, stdin);
    L->data[L->length].name[strcspn(L->data[L->length].name, "\n")] = '\0'; // 去除换行符
    printf("请输入患者病历号：\n");
    fgets(L->data[L->length].num, 10, stdin);
    L->data[L->length].num[strcspn(L->data[L->length].num, "\n")] = '\0'; // 去除换行符
    printf("请输入患者症状：\n");
    fgets(L->data[L->length].symptom, 20, stdin); 
    L->data[L->length].symptom[strcspn(L->data[L->length].symptom, "\n")] = '\0'; // 去除换行符
    L->length++;
    return 1;
}

int ListFind(SquenceList* L, char* x) {
    if (L == NULL) return 0;
    char name[20];
    printf("请输入要查找的病人姓名：\n");
    fgets(name, 20, stdin);
    name[strcspn(name, "\n")] = '\0'; // 去除换行符
    for (int i = 0; i < L->length; i++) {
        if(strcmp(L->data[i].name, name) == 0) {
            printf("找到了，病人信息如下：\n");
            printf("病人编号：%s \n", L->data[i].num);
            printf("病人姓名：%s \n", L->data[i].name);
            printf("症状描述：%s \n", L->data[i].symptom);
            return 1;
        }
    }
    getchar();
    printf("没有找到病人%s。\n", name);
    return 0;
}

// 修复：添加 selection 函数定义
int selection(int n) {
    int command;
    printf("请选择操作：1.添加病人 2.查找病人 3.退出\n");
    if (scanf("%d", &command) != 1) {
        while(getchar() != '\n'); // 清空输入缓冲区
        return -1;
    }
    getchar(); // 清除缓冲区的换行符
    if (command < 1 || command > n) {
        return -1;
    }
    return command;
}

int main(){
    // 设置控制台编码为UTF-8（Windows系统）
    #ifdef _WIN32
    system("chcp 65001");
    #endif
    
    SquenceList L;
    ListInitialize(&L);
    int command;
    
    while(1){
        command = selection(3);
        if (command == 1) {
            Listadd(&L);
        } else if (command == 2) {
            char* x = NULL; // 传递NULL，因为函数内部会处理输入
            ListFind(&L, x);
        } else if (command == 3) {
            printf("程序退出\n");
            break;
        } else {
            printf("无效输入，请重新选择。\n");
        }
    }
    return 0;
}
