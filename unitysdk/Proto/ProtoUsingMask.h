#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ProtoUsingMask_TypeDefinitionIndex = 39833;

	enum class ProtoUsingMask : ::System::Byte
	{
		None = 0,
		Auto = 1,
		Default = 2,
		Memory = 4,
		AI = 8,
	};
}
