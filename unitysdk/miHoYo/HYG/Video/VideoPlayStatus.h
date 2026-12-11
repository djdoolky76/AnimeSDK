#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Video
{
	inline static constexpr unsigned int VideoPlayStatus_TypeDefinitionIndex = 14570;

	enum class VideoPlayStatus : ::System::Int32
	{
		Inited = 0,
		Playing = 1,
		Stoped = 2,
	};
}
