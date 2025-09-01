#include <napi.h>

// Actually execute an illegal instruction.
// - x86/x64: use UD2 (guaranteed undefined).
// - arm64: emit an unallocated encoding via `.inst 0x00000000` to get SIGILL.
// - other: fallback to __builtin_trap (may be SIGTRAP on some OSes/arches).
static void DoIllegal(const Napi::CallbackInfo& info) {
  (void)info;
#if defined(__x86_64__) || defined(__i386__)
  __asm__ __volatile__("ud2");
#elif defined(__aarch64__)
  // Unallocated instruction -> SIGILL on Linux and macOS arm64
  __asm__ __volatile__(".inst 0x00000000");
#else
  __builtin_trap();
#endif
  // no return
}

Napi::Object Init(Napi::Env env, Napi::Object exports) {
  exports.Set("illegal", Napi::Function::New(env, DoIllegal));
  return exports;
}

NODE_API_MODULE(crash, Init)
