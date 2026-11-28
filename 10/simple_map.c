#include <stdlib.h>
#include <stdio.h>
#include <assert.h>

#define INITIAL_BUCKETS 16
#define LOAD_FACTOR 0.75

typedef struct node_t {
    int key;
    int val;
    struct node_t* next;
} node_t;

/*
buckets[i] - указатель на первый узел цепочки (NULL, если корзина пуста)
buckets_cnt всегда степень двойки: hash % 2^k == hash & (2^k - 1)
*/
typedef struct map_t {
    node_t** buckets;
    size_t buckets_cnt;
    size_t size;
} map_t;

//callback для итерации по элементам
typedef int (*map_iter_fn)(int key, int val, void* ctx);

size_t get_hash(int key)
{
    //TODO
    return (size_t)key;
}

map_t* map_create(void)
{
    //TODO
    return NULL;
}

void map_destroy(map_t* m)
{
    //TODO
}

/*
возвращает указатель на ссылку, которая ведет к узлу с ключом key
если ключа нет, указывает на завершающий NULL цепочки (*result == NULL)
*/
node_t** find_link(const map_t* m, int key)
{
    //TODO
    return NULL;
}

int resize(map_t* m, size_t new_cnt)
{
    //TODO
    return 0;
}

/*
вставляет пару или заменяет значение существующего ключа
возвращает 1 при успехе, 0 при ошибке (m == NULL или нехватка памяти)
*/
int map_put(map_t* m, int key, int val)
{
    //TODO
    return 0;
}

/*
возвращает 1, если ключ найден, иначе 0
при успехе значение записывается в *out_val
*/
int map_get(const map_t* m, int key, int* out_val)
{
    //TODO
    return 0;
}

/*
удаляет ключ, возвращает 1, если ключ был найден, иначе 0
*/
int map_remove(map_t* m, int key)
{
    //TODO
    return 0;
}

size_t map_size(const map_t* m) { return m ? m->size : 0; }

/*
вызывает fn для каждой пары, обход прекращается, если fn вернула 0
порядок обхода не определен, менять таблицу внутри fn нельзя
*/
void map_foreach(const map_t* m, map_iter_fn fn, void* ctx)
{
    //TODO
}

int print_pair(int key, int val, void* ctx) {
    (void)ctx;
    printf("{ %d, %d }\n", key, val);
    return 1;
}

int sum_values(int key, int val, void* ctx) {
    int* sum = (int*)ctx;
    *sum += val;
    return 1;
}

int main(void)
{
    map_t* m = map_create();
    assert(m);

    for(int i = 0; i < 10; ++i) {
        assert(map_put(m, i, i * i));
        int val;
        assert(map_get(m, i, &val));
        assert(val == i * i);
    }

    assert(map_size(m) == 10);

    assert(map_put(m, 1, 777));
    int val;
    assert(map_get(m, 1, &val));
    assert(val == 777);

    assert(map_size(m) == 10);

    for(int i = 0; i < 5; ++i) {
        assert(map_remove(m, i));
        int val;
        assert(!map_get(m, i, &val));
    }

    assert(map_size(m) == 5);

    map_foreach(m, print_pair, NULL);

    int sum = 0;
    map_foreach(m, sum_values, &sum);
    printf("Avg of values: %.2f\n", (double)sum / map_size(m));

    map_destroy(m);
    return 0;
}