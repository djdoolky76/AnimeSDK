#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int UseNetTransformReasons_TypeDefinitionIndex = 4002;

	enum class UseNetTransformReasons : ::System::Int32
	{
		None = 0,
		EntityDefault = 1,
		AttachToEntity = 2,
		SubEntities = 4,
	};
}
