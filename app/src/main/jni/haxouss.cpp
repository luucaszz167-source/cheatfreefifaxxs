#include <jni.h>
#include <string>
#include <android/log.h>
#include <unistd.h>
#include <sys/mman.h>
#include <fcntl.h>

#define LOG_TAG "HaxoussTrial"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

// Offsets fornecidas
uintptr_t offset_match_local_player = 0xD8;
uintptr_t offset_player_head = 0x6A0;
uintptr_t offset_match_entities = 0x128;

bool aimbot_active = false;
bool esp_active = false;

// Função para escrever na memória do processo
void write_mem(uintptr_t addr, int value) {
    int fd = open("/proc/self/mem", O_RDWR);
    if (fd != -1) {
        lseek(fd, addr, SEEK_SET);
        write(fd, &value, sizeof(int));
        close(fd);
    }
}

extern "C" JNIEXPORT void JNICALL
Java_com_haxouss_trial_NativeLib_setAimbot(JNIEnv *env, jobject thiz, jboolean enable) {
    aimbot_active = enable;
    LOGI("Aimbot status: %s", enable ? "ON" : "OFF");
    // Aqui entra o loop de cálculo de ângulo para o offset_player_head
}

extern "C" JNIEXPORT void JNICALL
Java_com_haxouss_trial_NativeLib_setESP(JNIEnv *env, jobject thiz, jboolean enable) {
    esp_active = enable;
    LOGI("ESP status: %s", enable ? "ON" : "OFF");
    // Aqui entra a lógica de leitura de match_entities para desenhar na tela
}
