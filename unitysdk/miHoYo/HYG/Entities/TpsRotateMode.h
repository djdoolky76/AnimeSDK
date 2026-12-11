#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TpsRotateMode_TypeDefinitionIndex = 15736;

	enum class TpsRotateMode : ::System::Int32
	{
		Common = 0,
		LockRotate = 1,
		WarpRotate = 2,
	};
}
