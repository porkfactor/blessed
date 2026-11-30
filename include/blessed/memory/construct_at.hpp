#ifndef BLESSED_MEMORY_CONSTRUCT_AT_HPP_
#define BLESSED_MEMORY_CONSTRUCT_AT_HPP_

#include <blessed/blessed.hpp>

namespace blessed
{
    template <class _Type, class... _Args, class = decltype(::new(std::declval<void*>()) _Type(std::declval<_Args>()...))>
    BLESSED_CXX20_CONSTEXPR _Type *construct_at(_Type *ptr, _Args&&... args)
    {
        return ::new (static_cast<void *>(ptr)) _Type(std::forward<_Args>(args)...);
    }
}

#endif
