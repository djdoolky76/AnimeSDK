#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TpsMoveMode_TypeDefinitionIndex = 2781;

	enum class TpsMoveMode : ::System::UInt32
	{
		NormalTps = 0,
		BackFaceTps = 1,
	};
}
