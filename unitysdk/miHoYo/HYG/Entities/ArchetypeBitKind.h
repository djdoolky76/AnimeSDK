#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ArchetypeBitKind_TypeDefinitionIndex = 16840;

	enum class ArchetypeBitKind : ::System::Byte
	{
		Tag = 0,
		Component = 1,
		Authority = 2,
	};
}
