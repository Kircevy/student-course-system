#ifndef COURSE_H
#define COURSE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 课程数据结构
typedef struct Course
{
    char id[20];
    char name[50];
    int credits;         // 课程学分
    char properties[50]; // 课程性质
    int selected_num;    // 已选人数
    int max_students;    // 人数上限
    struct Course *next;
} Course;

// 函数原型

#endif
