#pragma once
#include <stdio.h>
#include <stdlib.h> 

// بنية مصفوفة ديناميكية لتخزين وإدارة مؤشرات البيانات وحجمها الحالي والإجمالي في الذاكرة
typedef struct                   
{                                 
    void  **arr;
    size_t size;                 
    size_t all_size;             
}name;                           

// دالة تضيف عنصرا جديدا في نهاية المصفوفة الديناميكية وتقوم بمضاعفة حجمها المحجوز تلقائيا عند الامتلاء
void VECTOR_PUSH_BACK(name *v,void *value) 
{
    if(v->size == v->all_size)
    {
        v->all_size *= 2;
        v->arr = (void**)realloc(v->arr,v->all_size * sizeof(void*));
    }
    v->arr[v->size] = value;
    v->size++;
}

// دالة تحذف العنصر الأخير من المصفوفة الديناميكية عن طريق تقليص العداد الفعلي لحجم البيانات
void VECTOR_POP_BACK(name *v) 
{
    if(v->size > 0)
    {
         v->size--;
    }
}