module;

#define PLIB_MODULE
#include <plib/config.hpp>

export module plib.utils;

import std;

extern "C++" {
#include <plib/utils/align.hpp>
#include <plib/utils/fixed_string.hpp>
}
