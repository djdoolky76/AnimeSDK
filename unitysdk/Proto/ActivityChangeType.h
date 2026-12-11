#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActivityChangeType_TypeDefinitionIndex = 39940;

	enum class ActivityChangeType : ::System::Int32
	{
		Update = 0,
		Add = 1,
		Remove = 2,
	};
}
