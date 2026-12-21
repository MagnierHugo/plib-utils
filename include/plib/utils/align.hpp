#pragma once
#ifndef PLIB_UTILS_ALIGN_HPP
#define PLIB_UTILS_ALIGN_HPP

#include <plib/config.hpp>

#ifndef PLIB_MODULE
    #include <cstddef>
#endif

PLIB_EXPORT namespace plib::utils
{

/// Rounds `value` up to a multiple of `alignment`, which must be a power of two.
PLIB_NO_DISCARD constexpr std::size_t align_up(std::size_t value, std::size_t alignment) noexcept
{
    return (value + alignment - 1) & ~(alignment - 1);
}

} // namespace plib::utils

#endif // PLIB_UTILS_ALIGN_HPP
