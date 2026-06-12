#ifdef _WIN32
// Note: It appeared insufficient to do #ifdef _WINDLL because the Visual Studio
// integrated CMake version of VS2019 does not define this macro, see bug report
// "Visual Studio integrated CMake should define _WINDLL for a shared library", 12 May 2020,
// https://developercommunity.visualstudio.com/content/problem/1027499/visual-studio-integrated-cmake-should-define-windl.html
#  if defined(address_of_inline_constexpr_lib_EXPORTS)
#    define ADDRESS_OF_INLINE_CONSTEXPR_LIB_EXPORT __declspec(dllexport)
#  else
#    define ADDRESS_OF_INLINE_CONSTEXPR_LIB_EXPORT __declspec(dllimport)
#  endif
#else
#  define ADDRESS_OF_INLINE_CONSTEXPR_LIB_EXPORT
#endif


namespace lib
{
	ADDRESS_OF_INLINE_CONSTEXPR_LIB_EXPORT const void* get_address_of_global_inline_constexpr_variable();
}
