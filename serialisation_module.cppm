module;

#include "glaze/glaze.hpp"

export module serialisation_module;




template <typename T>
void read_json(T& obj_out)
{
	char buff[1024];

	static constexpr glz::opts options{ .error_on_unknown_keys = false };


	glz::error_ctx ret_val2 = glz::read<options>(obj_out, std::string_view(buff, 1024));

}

