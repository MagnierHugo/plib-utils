#pragma once
#ifndef PLIB_UTILS_FIXED_STRING_HPP
#define PLIB_UTILS_FIXED_STRING_HPP

#include <plib/config.hpp>

#ifndef PLIB_MODULE
#include <cstddef>
#include <string_view>
#endif

PLIB_EXPORT namespace plib::utils {

    /// A compile-time string with storage for `N - 1` characters.
    template <std::size_t N> struct FixedString {
        char data[N]{};

        constexpr FixedString(const char (&value)[N]) noexcept {
            for (std::size_t i = 0; i < N; ++i) {
                data[i] = value[i];
            }
        }

        PLIB_NO_DISCARD constexpr std::string_view view() const noexcept { return {data, N - 1}; }
    };

} // namespace plib::utils

#endif // PLIB_UTILS_FIXED_STRING_HPP
