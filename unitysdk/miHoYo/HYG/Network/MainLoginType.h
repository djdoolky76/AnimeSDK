#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int MainLoginType_TypeDefinitionIndex = 19056;

	enum class MainLoginType : ::System::Int32
	{
		Logo = 0,
		Waitting = 1,
		ServerSelect = 2,
		Download = 3,
		Start = 4,
	};
}
