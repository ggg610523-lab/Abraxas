/* Test fixture for wimhof .c companion + -I/-D/-l forwarding. */
#include <abx_test_cfg.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

#ifndef ABX_TEST_MAGIC
#error "ABX_TEST_MAGIC must be provided via wimhof -DABX_TEST_MAGIC=..."
#endif

static int abx_test_calls = 0;

int abx_test_mix_i32(int a, int b) {
    abx_test_calls++;
    return a * b + ABX_TEST_MAGIC + ABX_FIXTURE_HEADER_VAL;
}

double abx_test_scale(double x, double y) {
    return x * y + sin(0.0);
}

int abx_test_flip(int b) {
    return b ? 0 : 1;
}

const char *abx_test_tag(const char *s) {
    static char buf[128];
    snprintf(buf, sizeof(buf), "[%s]", s);
    return buf;
}

void abx_test_noop(void) {
    abx_test_calls++;
}

int abx_test_calls_made(void) {
    return abx_test_calls;
}
