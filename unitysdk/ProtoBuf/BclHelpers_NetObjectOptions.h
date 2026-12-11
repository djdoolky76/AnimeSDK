#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoBuf
{
	inline static constexpr unsigned int BclHelpers_NetObjectOptions_TypeDefinitionIndex = 36628;

	enum class BclHelpers_NetObjectOptions : ::System::Byte
	{
		None = 0,
		AsReference = 1,
		DynamicType = 2,
		UseConstructor = 4,
		LateSet = 8,
	};
}
