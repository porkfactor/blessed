#ifndef BLESSED_FUNCTIONAL_HPP_
#define BLESSED_FUNCTIONAL_HPP_


#include <blessed/blessed.hpp>
#include <blessed/std/type_traits/enable_if_t.hpp>

#include <functional>
#include <utility>

namespace blessed
{
#if !(defined(__cpp_lib_invoke) && __cpp_lib_invoke >= 201411L)
    template <typename Fn, typename... Args, typename = blessed::enable_if_t<std::is_member_pointer<decay_t<Fn>>::value>, int = 0>
    constexpr auto invoke(Fn &&f, Args &&...args) noexcept(noexcept(std::mem_fn(f)(std::forward<Args>(args)...)))
        -> decltype(std::mem_fn(f)(std::forward<Args>(args)...))
    {
        return std::mem_fn(f)(std::forward<Args>(args)...);
    }

    template <typename Fn, typename... Args, typename = blessed::enable_if_t<!std::is_member_pointer<decay_t<Fn>>{}>>
    constexpr auto invoke(Fn &&f, Args &&...args) noexcept(noexcept(std::forward<Fn>(f)(std::forward<Args>(args)...)))
        -> decltype(std::forward<Fn>(f)(std::forward<Args>(args)...))
    {
        return std::forward<Fn>(f)(std::forward<Args>(args)...);
    }
#else
    using ::std::invoke;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template< class T >
    constexpr int is_placeholder_v = std::is_placeholder<T>::value;
#else
    using ::std::is_placeholder_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_bind_expression_v = std::is_bind_expression<T>::value;
#else
    using ::std::is_bind_expression_v;
#endif
}


#endif
