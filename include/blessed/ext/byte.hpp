#ifndef BLESSED_EXT_BYTE_HPP_
#define BLESSED_EXT_BYTE_HPP_

#include <blessed/std/byte.hpp>

namespace blessed
{
    template <bool E, typename T>
    inline BLESSED_CONSTEXPR byte to_byte_impl(T t) noexcept
    {
        static_assert(E, "blessed::to_byte(t) must be provided an unsigned char, otherwise data loss may occur. ");
        return static_cast<byte>(t);
    }
    template <>
    inline BLESSED_CONSTEXPR byte to_byte_impl<true, unsigned char>(unsigned char t) noexcept
    {
        return byte(t);
    }

    template <typename T>
    inline BLESSED_CONSTEXPR byte to_byte(T t) noexcept
    {
        return to_byte_impl<blessed::is_same<T, unsigned char>::value, T>(t);
    }

    template <int I>
    inline BLESSED_CONSTEXPR byte to_byte() noexcept
    {
        static_assert(I >= 0 && I <= 255, "blessed::byte only has 8 bits of storage, values must be in range 0-255");
        return static_cast<byte>(I);
    }
}

#endif
