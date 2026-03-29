#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

pthread_mutex_t lock;
FILE *fp;

void* writer(void* arg) {
    char* msg = (char*)arg;

    pthread_mutex_lock(&lock);
    fp = fopen("shared.txt", "a");
    fprintf(fp, "%s\n", msg);
    fclose(fp);
    pthread_mutex_unlock(&lock);

    return NULL;
}

void* reader(void* arg) {
    char ch;

    pthread_mutex_lock(&lock);
    fp = fopen("shared.txt", "r");

    while((ch = fgetc(fp)) != EOF)
        printf("%c", ch);

    fclose(fp);
    pthread_mutex_unlock(&lock);

    return NULL;
}

int main() {
    pthread_t t1, t2, t3;

    pthread_mutex_init(&lock, NULL);

    pthread_create(&t1, NULL, writer, "Writer1");
    pthread_create(&t2, NULL, writer, "Writer2");

    sleep(1);

    pthread_create(&t3, NULL, reader, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    pthread_mutex_destroy(&lock);

    return 0;
}