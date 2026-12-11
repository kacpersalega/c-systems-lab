#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *buf;       // pointer to heap array
    size_t len;     // how many elements are stored
    size_t cap;     // how many elements fit before we must grow
} vec_t;

void vec_init(vec_t *v) 
{
    v->buf = NULL;
    v->len = 0;
    v->cap = 0;
}

int vec_push(vec_t *v, int value) 
{
    if (v->cap == 0) {
        size_t new_cap = 4;

        int *new_buf = realloc(v->buf, new_cap * sizeof(int));

        if (new_buf == NULL) {
            return -1;
        }

        v->cap = new_cap;
        v->buf = new_buf;
    }

    if (v->len == v->cap) {
        size_t new_cap = 2 * v->cap;

        int *new_buf = realloc(v->buf, new_cap * sizeof(int));
        
        if (new_buf == NULL) {
            return -1;
        }

        v->cap = new_cap;
        v->buf = new_buf;
    }
    v->buf[v->len] = value;
    v->len++;
    return 0;
}

int vec_get(const vec_t *v, size_t index, int *out) {
    // TODO: if index >= len return -1, else *out = data[index], return 0
    if (index >= v->len) {
        return -1;
    }
    else {
        *out = v->buf[index];
        return 0;
    }
}

void vec_free(vec_t *v) {
    // TODO: free the array and reset the struct to the empty state
    free(v->buf);

    v->buf = NULL;
    v->len = 0;
    v->cap = 0;
    
}



int main(void) 
{
    vec_t v;
    vec_init(&v);
    for (int i = 0; i < 100; i++) {
        vec_push(&v, i * i);
    }
    
    int x;
    vec_get(&v, 10, &x);
    printf("v[10]=%d len=%zu cap=%zu\n", x, v.len, v.cap);  // 100, 100, 128
    vec_free(&v);
    return 0;
}