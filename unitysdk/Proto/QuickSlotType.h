#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QuickSlotType_TypeDefinitionIndex = 32224;

	enum class QuickSlotType : ::System::Int32
	{
		None = 0,
		Tool = 1,
		Weapon = 2,
	};
}
