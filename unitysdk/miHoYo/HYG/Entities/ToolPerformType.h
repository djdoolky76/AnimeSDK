#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ToolPerformType_TypeDefinitionIndex = 9602;

	enum class ToolPerformType : ::System::Byte
	{
		Normal = 0,
		Destroy = 1,
	};
}
