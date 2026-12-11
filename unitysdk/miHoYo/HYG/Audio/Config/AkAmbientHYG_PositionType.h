#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AkAmbientHYG_PositionType_TypeDefinitionIndex = 14509;

	enum class AkAmbientHYG_PositionType : ::System::Int32
	{
		LargeMode = 0,
		MultiPosition = 1,
	};
}
