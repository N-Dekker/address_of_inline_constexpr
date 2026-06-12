#include "exe.h"
#include "lib.h"
#include "global_inline_constexpr_variable.h"

#include <iostream>
#include <cstdlib>

int main()
{
	if (exe::get_address_of_global_inline_constexpr_variable() == &global_inline_constexpr_variable &&
		lib::get_address_of_global_inline_constexpr_variable() == &global_inline_constexpr_variable)
	{
		return EXIT_SUCCESS;
	}
	else
	{
		std::cerr << "&global_inline_constexpr_variable = " << &global_inline_constexpr_variable << '\n'
			<< "exe::get_address_of_global_inline_constexpr_variable() returns " << exe::get_address_of_global_inline_constexpr_variable() << '\n'
			<< "lib::get_address_of_global_inline_constexpr_variable() returns " << lib::get_address_of_global_inline_constexpr_variable() << '\n';
		return EXIT_FAILURE;
	}
}