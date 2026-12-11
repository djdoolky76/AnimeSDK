#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Display
{
	inline static constexpr unsigned int DisplaySubtype_TypeDefinitionIndex = 10346;

	enum class DisplaySubtype : ::System::Int32
	{
		Default = 0,
		Store = 1,
	};
}
