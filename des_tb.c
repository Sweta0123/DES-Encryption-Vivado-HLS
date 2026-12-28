#include <stdio.h>
#include <inttypes.h>
#include "desEncrypt.H"
#include "desDecrypt.H"

int main(void) {
    uint64_t key      = 0x133457799BBCDFF1ULL;
    uint64_t plain    = 0x0123456789ABCDEFULL;
    uint64_t expected = 0x85E813540F0AB405ULL;

    uint64_t cipher = des_enc(plain, key);
    uint64_t result = des_dec(cipher, key);

    printf("Key        = 0x%016" PRIx64 "\n", key);
    printf("Plaintext  = 0x%016" PRIx64 "\n", plain);
    printf("Ciphertext = 0x%016" PRIx64 "\n", cipher);
    printf("Decrypted  = 0x%016" PRIx64 "\n", result);

    if (cipher != expected || result != plain) {
        printf("TEST FAILED\n");
        return 1;
    }
    printf("TEST PASSED\n");
    return 0;
}
