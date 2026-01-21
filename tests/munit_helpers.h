#ifndef MUNIT_HELPERS_H
#define MUNIT_HELPERS_H

#include "munit.h"

/* Macro to define test cases with a simplified syntax */
#define munit_case(type, name, body) \
  static MunitResult name(const MunitParameter params[], void* data) { \
    (void) params; \
    (void) data; \
    body \
    return MUNIT_OK; \
  }

/* Override munit assertions to accept optional message parameter (4th arg) and ignore it */
#undef munit_assert_int
#define munit_assert_int(a, op, b, ...) \
  do { \
    int munit_tmp_a_ = (a); \
    int munit_tmp_b_ = (b); \
    if (!(munit_tmp_a_ op munit_tmp_b_)) { \
      munit_errorf("assertion failed: %s " #op " %s (%d " #op " %d)", \
                   #a, #b, munit_tmp_a_, munit_tmp_b_); \
    } \
  } while (0)

#undef munit_assert_ptr_not_equal
#define munit_assert_ptr_not_equal(a, b, ...) \
  do { \
    const void* munit_tmp_a_ = (const void*)(a); \
    const void* munit_tmp_b_ = (const void*)(b); \
    if (munit_tmp_a_ == munit_tmp_b_) { \
      munit_errorf("assertion failed: %s != %s (%p == %p)", \
                   #a, #b, munit_tmp_a_, munit_tmp_b_); \
    } \
  } while (0)

/* Helper macro to create test array entries */
#define munit_test(path, func) \
  {path, func, NULL, NULL, MUNIT_TEST_OPTION_NONE, NULL}

/* Null test terminator */
#define munit_null_test \
  {NULL, NULL, NULL, NULL, MUNIT_TEST_OPTION_NONE, NULL}

/* Helper macro to create suite */
#define munit_suite(name, tests) \
  (MunitSuite){name, tests, NULL, 1, MUNIT_SUITE_OPTION_NONE}

#endif /* MUNIT_HELPERS_H */
