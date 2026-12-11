#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int AvatarActionState_TypeDefinitionIndex = 7558;

	enum class AvatarActionState : ::System::Int32
	{
		None = 0,
		Sitting = 1,
		Lying = 2,
	};
}
