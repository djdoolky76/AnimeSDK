#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AwardTipsType_TypeDefinitionIndex = 4194;

	enum class AwardTipsType : ::System::Int32
	{
		None = 0,
		Default = 1,
		TaskTips = 2,
		Normal = 3,
	};
}
