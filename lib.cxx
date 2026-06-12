#include "global_inline_constexpr_variable.h"
#include "lib.h"

ADDRESS_OF_INLINE_CONSTEXPR_LIB_EXPORT
const void* lib::get_address_of_global_inline_constexpr_variable()
{
	return &global_inline_constexpr_variable;
}