/* See LICENSE file for copyright and license details. */

#define MAX(A, B)               ((A) > (B) ? (A) : (B))
#define MIN(A, B)               ((A) < (B) ? (A) : (B))
#define BETWEEN(X, A, B)        ((A) <= (X) && (X) <= (B))
#define LENGTH(X)               (sizeof (X) / sizeof (X)[0])
#define SWAP(A, B)              (swap(&A, &B, sizeof (A)))

void die(const char *fmt, ...);
void *ecalloc(size_t nmemb, size_t size);
void swap(void *a, void *b, size_t size);
