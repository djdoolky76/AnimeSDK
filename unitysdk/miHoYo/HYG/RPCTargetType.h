#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RPCTargetType_TypeDefinitionIndex = 16555;

	enum class RPCTargetType : ::System::Int32
	{
		All = 0,
		Specific = 1,
	};
}
