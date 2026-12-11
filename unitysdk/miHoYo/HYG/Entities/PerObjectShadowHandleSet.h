#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerObjectShadowHandleSet_TypeDefinitionIndex = 23978;

	enum class PerObjectShadowHandleSet : ::System::Int32
	{
		Active = 0,
		Parked = 1,
	};
}
