#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TuTuCardActionKind_TypeDefinitionIndex = 14583;

	enum class TuTuCardActionKind : ::System::Byte
	{
		Unknown = 0,
		Skip = 1,
		Reverse = 2,
		Draw = 3,
	};
}
