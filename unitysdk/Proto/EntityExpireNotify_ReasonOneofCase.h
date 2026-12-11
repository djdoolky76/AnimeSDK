#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityExpireNotify_ReasonOneofCase_TypeDefinitionIndex = 34908;

	enum class EntityExpireNotify_ReasonOneofCase : ::System::Int32
	{
		None = 0,
		ActivityExpireReason = 101,
	};
}
