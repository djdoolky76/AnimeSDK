#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DependencyType_TypeDefinitionIndex = 13629;

	enum class DependencyType : ::System::Byte
	{
		Strong = 0,
		Weak = 1,
	};
}
