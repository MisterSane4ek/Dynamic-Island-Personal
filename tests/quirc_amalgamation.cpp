// Compile-only test: the Windhawk mod includes the permissively licensed C decoder
// into its C++ translation unit so the project remains a single-mod build.
extern "C" {
#include "../third_party/quirc/quirc.h"
#include "../third_party/quirc/quirc.c"
#include "../third_party/quirc/identify.c"
#include "../third_party/quirc/decode.c"
#include "../third_party/quirc/version_db.c"
}
int main() {
    quirc* decoder = quirc_new();
    if (!decoder) return 1;
    quirc_destroy(decoder);
    return 0;
}
