#pragma once
#include <stdio.h>
#include <string.h>
#ifndef PATIENT_LIST_H
#define PATIENT_LIST_H

// 定义病人结构体
typedef struct {
    char num[10];    // 病人编号
    char name[20];   // 病人姓名
    char symptom[50];// 症状描述
} Patient;

// 定义顺序表结构体（存储病人信息）
typedef struct {
    Patient data[100];  // 存储病人数据的数组
    int length;         // 当前存储的病人数量
} SquenceList;

// 函数声明
int ListInitialize(SquenceList* L);       // 初始化顺序表

int ListFind(SquenceList* L, char* x);
int Listadd(SquenceList* L);

#endif // PATIENT_LIST_H