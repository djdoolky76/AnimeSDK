#pragma once
#include "unitysdk/unitysdk.h"

namespace ParadoxNotion
{
	inline static constexpr unsigned int CollisionTypes_TypeDefinitionIndex = 30246;

	enum class CollisionTypes : ::System::Int32
	{
		CollisionExit = 1,
		CollisionEnter = 0,
		CollisionStay = 2,
	};
}
