#include <stdlib.h>
#include <stdarg.h>

void* set_array(size_t length, ...) {
    int *array = malloc(sizeof(int) * length);
    va_list arg;
    va_start(arg, length);

    for(int i = 0; i < length; i++) {
        array[i] = va_arg(arg, int);
    }

    va_end(arg);

    return array;
}

void* append(int* data, int *length, int value)
{
    int* ar = malloc(sizeof(int) * (*length + 1));
    if (ar == NULL) 
        return data;

    for (int i = 0; i < *length; i++) {
        ar[i] = data[i];
    }
    

    free(data);
    data = ar;

    data[*length] = value;
    (*length) += 1;

    return data;
    
}

void* pop(int* data, int *length) {

    (*length) -= 1;
    int* ar = malloc(sizeof(int) * (*length));
    if (ar == NULL) 
        return data;

    for (int i = 0; i < *length; i++) {
        ar[i] = data[i];
    }
    
    free(data);
    data = ar;

    return data;
}

int main() {

    return 0;
}