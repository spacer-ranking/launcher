#include <jni.h>

extern "C" JNIEXPORT jstring JNICALL
Java_com_example_launcher_MainActivity_abi(JNIEnv* env, jobject) {
#if defined(__aarch64__)
    return env->NewStringUTF("64 бит");
#else
    return env->NewStringUTF("32 бит");
#endif
}
