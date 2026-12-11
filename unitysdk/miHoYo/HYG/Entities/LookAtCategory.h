#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LookAtCategory_TypeDefinitionIndex = 12214;

	enum class LookAtCategory : ::System::Int32
	{
		Default = 0,
		Blend = 1,
	};
}
