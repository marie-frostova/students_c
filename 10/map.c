#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include <assert.h>

#define INITIAL_BUCKETS 16
#define LOAD_FACTOR 0.75

typedef size_t (*hash_fn)(const void* key);
typedef int (*eq_fn)(const void* a, const void* b);
typedef void* (*copy_fn)(const void* src);
typedef void (*free_fn)(void* ptr);
typedef int (*iter_fn)(void* key, void* val, void* ctx);

/*
copy: NULL => сохраняет указатель как есть
free: NULL => освобождение не выполняется
*/
typedef struct {
    copy_fn copy;
    free_fn free;
} data_ops_t;

typedef struct node_t {
    void* key;
    void* val;
    size_t hash;
    struct node_t* next;
} node_t;

/*
buckets[i] - указатель на первый узел цепочки (NULL, если корзина пуста)
buckets_cnt всегда степень двойки hash % 2^k == hash & (2^k - 1)
*/
typedef struct map_t {
    node_t** buckets;
    size_t buckets_cnt;
    size_t size;
    hash_fn hash_key;
    eq_fn eq_key;
    data_ops_t key_ops;
    data_ops_t val_ops;
} map_t;

//копирует key через key_ops.copy, если задан
int copy_key(const map_t* m, const void* key, void** out)
{
    //TODO
    return 0;
}

//копирует val через val_ops.copy, если задан
//NULL сохраняется как есть
int copy_value(const map_t* m, const void* val, void** out)
{
    //TODO
    return 0;
}

//создает узел, копируя key/val через ops.*.copy, если заданы
node_t* node_create(const map_t* m, size_t hash, const void* key, const void* val)
{
    //TODO
    return NULL;
}

void node_destroy(const map_t* m, node_t* node)
{
    //TODO
}

/*
key_ops == NULL и val_ops == NULL равносильны структурам из одних NULL
key == NULL не допускается: map_put/map_get/map_remove возвращают 0
val == NULL сохраняется как NULL без вызова val_ops.copy и val_ops.free
*/
map_t* map_create(hash_fn hash_key, eq_fn eq_key, const data_ops_t* key_ops, const data_ops_t* val_ops)
{
    //TODO
    return NULL;
}

void map_destroy(map_t* m)
{
    //TODO
}

int map_resize(map_t* m, size_t new_buckets_cnt)
{
    //TODO
    return 0;
}

/*
возвращает указатель на ссылку, которая ведет к узлу с ключом key
если ключа нет, указывает на завершающий NULL цепочки (*result == NULL)
*/
node_t** find_link(const map_t* m, size_t hash, const void* key)
{
    //TODO
    return NULL;
}

/*
вставляет/заменяет
возвращает 1 при успехе
при вставке: key/val копируются через key_ops.copy / val_ops.copy, если заданы
при замене: старый val освобождается, новый val сохраняется
*/
int map_put(map_t* m, const void* key, const void* val)
{
    //TODO
    return 0;
}

/*
возвращает 1, если ключ найден, иначе 0
при успехе значение записывается в *out_val (out_val может быть NULL)
указатель действителен, пока не выполнятся map_destroy, map_remove или map_put с заменой этого ключа
*/
int map_get(const map_t* m, const void* key, void** out_val)
{
    //TODO
    return 0;
}

/*
удаляет ключ из хэш-таблицы
возвращает 1, если ключ был найден и удален, иначе 0
*/
int map_remove(map_t* m, const void* key)
{
    //TODO
    return 0;
}

size_t map_size(const map_t* m) { return m ? m->size : 0; }

/*
ctx нужен для передачи дополнительного контекста в функцию fn
например, для передачи счетчика обработанных элементов:
int count_fn(void* key, void* val, void* ctx) {
    size_t* count = (size_t*)ctx;
    (*count)++;
    return 1;
}
*/
void map_foreach(const map_t* m, iter_fn fn, void* ctx)
{
    //TODO
}

size_t int_hash(const void* k)
{
    const unsigned char* p = (const unsigned char*)k;
    uint32_t h = 0;
    for (size_t i = 0; i < sizeof(int); ++i) {
        h += p[i];
        h += h << 10;
        h ^= h >> 6;
    }
    h += h << 3;
    h ^= h >> 11;
    h += h << 15;
    return h;
}

//все ключи в одной цепочке
size_t const_hash(const void* k)
{
    (void)k;
    return 42;
}

int int_eq(const void* a, const void* b)
{
    return *(const int*)a == *(const int*)b;
}

void* int_copy(const void* src)
{
    int* p = malloc(sizeof(int));
    if (p) {
        *p = *(const int*)src;
    }
    return p;
}

void int_free(void* p)
{
    free(p);
}

int print_pair(void* key, void* val, void* ctx) {
    (void)ctx;
    printf("{ %d, %d }\n", *(int*)key, *(int*)val);
    return 1;
}

int sum_values(void* key, void* val, void* ctx) {
    (void)key;
    int* sum = (int*)ctx;
    *sum += *(int*)val;
    return 1;
}

const data_ops_t int_ops = { int_copy, int_free };

int main(void)
{
    map_t* m = map_create(int_hash, int_eq, &int_ops, &int_ops);
    assert(m);

    for(int i = 0; i < 1000; ++i) {
        int value = i * i;
        assert(map_put(m, &i, &value));

        void* fact_value;
        assert(map_get(m, &i, &fact_value));
        assert(*(int*)fact_value == value);
    }

    assert(map_size(m) == 1000);

    int key = 1;
    int value = 777;
    assert(map_put(m, &key, &value));
    void* fact_value;
    assert(map_get(m, &key, &fact_value));
    assert(*(int*)fact_value == value);

    assert(map_size(m) == 1000);

    for(int i = 0; i < 5; ++i) {
        assert(map_remove(m, &i));
        assert(!map_get(m, &i, NULL));
    }

    assert(map_size(m) == 995);

    map_foreach(m, print_pair, NULL);

    int sum = 0;
    map_foreach(m, sum_values, &sum);
    printf("Avg of values: %.2f\n", (double)sum / map_size(m));

    map_destroy(m);

    return 0;
}