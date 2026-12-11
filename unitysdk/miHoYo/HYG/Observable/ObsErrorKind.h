#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Observable
{
	inline static constexpr unsigned int ObsErrorKind_TypeDefinitionIndex = 60815;

	enum class ObsErrorKind : ::System::Int32
	{
		Syntax = 0,
		Name = 1,
		State = 2,
	};
}
