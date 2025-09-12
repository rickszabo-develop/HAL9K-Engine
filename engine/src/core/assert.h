#pragma once

#include "defines.h"

// Disable assertions by commenting out the below line.
#define H9KASSERTIONS_ENABLED

#ifdef H9KASSERTIONS_ENABLED
#if _MSC_VER
#include <intrin.h>
#define debugBreak() __debugbreak()
#else
#define debugBreak() __builtin_trap()
#endif

H9KAPI void report_assertion_failure(const char* expression, const char* message, const char* file, i32 line);

#define H9KASSERT(expr)                                                \
    {                                                                \
        if (expr) {                                                  \
        } else {                                                     \
            report_assertion_failure(#expr, "", __FILE__, __LINE__); \
            debugBreak();                                            \
        }                                                            \
    }

#define H9KASSERT_MSG(expr, message)                                        \
    {                                                                     \
        if (expr) {                                                       \
        } else {                                                          \
            report_assertion_failure(#expr, message, __FILE__, __LINE__); \
            debugBreak();                                                 \
        }                                                                 \
    }

#ifdef _DEBUG
#define H9KASSERT_DEBUG(expr)                                          \
    {                                                                \
        if (expr) {                                                  \
        } else {                                                     \
            report_assertion_failure(#expr, "", __FILE__, __LINE__); \
            debugBreak();                                            \
        }                                                            \
    }
#else
#define H9KASSERT_DEBUG(expr)  // Does nothing at all
#endif

#else
#define H9KASSERT(expr)               // Does nothing at all
#define H9KASSERT_MSG(expr, message)  // Does nothing at all
#define H9KASSERT_DEBUG(expr)         // Does nothing at all
#endif