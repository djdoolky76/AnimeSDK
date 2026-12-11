#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneSrcType_TypeDefinitionIndex = 24737;

	enum class PlaneSrcType : ::System::Byte
	{
		Scene = 0,
		Entity = 1,
		Region = 2,
	};
}
