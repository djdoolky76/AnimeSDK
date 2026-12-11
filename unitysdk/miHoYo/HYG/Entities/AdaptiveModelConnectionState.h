#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AdaptiveModelConnectionState_TypeDefinitionIndex = 6961;

	enum class AdaptiveModelConnectionState : ::System::UInt16
	{
		DontCare = 0,
		Link = 1,
		NoLink = 2,
	};
}
