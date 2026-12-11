#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SnowballOpType_TypeDefinitionIndex = 28352;

	enum class SnowballOpType : ::System::Int32
	{
		SnowballOpNone = 0,
		SnowballOpUpdate = 1,
		SnowballOpDestroy = 2,
	};
}
