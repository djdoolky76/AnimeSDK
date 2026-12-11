#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoImageFormat_TypeDefinitionIndex = 6307;

	enum class PhotoImageFormat : ::System::Int32
	{
		Jpeg = 0,
		Png = 1,
	};
}
