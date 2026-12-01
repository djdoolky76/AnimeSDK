#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EViewObjectComponentFlags_TypeDefinitionIndex = 86198;

	enum class EViewObjectComponentFlags : ::System::Int32
	{
		Enabled = 4,
		Detaching = 32,
		CustomDestroy = 16,
	};
}
