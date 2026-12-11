#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int ActivityType_TypeDefinitionIndex = 30010;

	enum class ActivityType : ::System::Int32
	{
		None = 0,
		SignIn = 1,
		ThemeBp = 2,
		ExternalLink = 3,
		Display = 4,
	};
}
