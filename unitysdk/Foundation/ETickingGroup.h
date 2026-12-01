#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int ETickingGroup_TypeDefinitionIndex = 8791;

	enum class ETickingGroup : ::System::Byte
	{
		Count = 7,
		PostUpdate = 3,
		PreLateUpdate = 4,
		LateUpdate = 5,
		PreUpdate = 1,
		None = 0,
		Update = 2,
		PostLateUpdate = 6,
	};
}
