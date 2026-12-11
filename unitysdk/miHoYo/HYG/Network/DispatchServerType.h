#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int DispatchServerType_TypeDefinitionIndex = 21177;

	enum class DispatchServerType : ::System::Int32
	{
		DevPublic = 0,
		Public = 1,
		Local = 2,
	};
}
