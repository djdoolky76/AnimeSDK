#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackPosInfoType_TypeDefinitionIndex = 32002;

	enum class TrackPosInfoType : ::System::Int32
	{
		StaticPos = 1,
		ConfigVar = 2,
	};
}
