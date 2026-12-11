#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::MaterialManagement
{
	inline static constexpr unsigned int RendererExtState_TypeDefinitionIndex = 5764;

	enum class RendererExtState : ::System::Int32
	{
		Inactive = 0,
		Initialized = 1,
	};
}
