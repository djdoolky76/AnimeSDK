#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoTextureUsage_TypeDefinitionIndex = 11614;

	enum class PhotoTextureUsage : ::System::Int32
	{
		Thumbnail = 0,
		FullPhoto = 1,
	};
}
