#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EByEventCountType_TypeDefinitionIndex = 15390;

	enum class EByEventCountType : ::System::Int16
	{
		Tag = 1,
		NodeType = 2,
		EventID = 3,
	};
}
