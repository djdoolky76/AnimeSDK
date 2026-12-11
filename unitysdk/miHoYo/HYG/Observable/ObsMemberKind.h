#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Observable
{
	inline static constexpr unsigned int ObsMemberKind_TypeDefinitionIndex = 60778;

	enum class ObsMemberKind : ::System::Int32
	{
		Field = 0,
		Property = 1,
	};
}
