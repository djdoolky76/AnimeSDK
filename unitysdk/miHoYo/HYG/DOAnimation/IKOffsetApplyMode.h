#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKOffsetApplyMode_TypeDefinitionIndex = 17640;

	enum class IKOffsetApplyMode : ::System::Int32
	{
		None = 0,
		WorldOffset = 1,
		LocalOffset = 2,
		WorldOverride = 3,
		LocalOverride = 4,
	};
}
