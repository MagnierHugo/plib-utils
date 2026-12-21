#pragma once
#ifndef PLIB_CONFIG_HPP
#define PLIB_CONFIG_HPP

// PLIB_MODULE is defined by the .cppm wrappers. In a module build the headers must not
// #include anything (the wrapper imports it instead) and PLIB_EXPORT becomes `export`.
#ifdef PLIB_MODULE
    #define PLIB_EXPORT export
#else
    #define PLIB_EXPORT
#endif

#define PLIB_NO_DISCARD [[nodiscard]]

#endif // PLIB_CONFIG_HPP
