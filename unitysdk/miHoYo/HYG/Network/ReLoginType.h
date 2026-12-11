#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int ReLoginType_TypeDefinitionIndex = 24601;

	enum class ReLoginType : ::System::Int32
	{
		None = 0,
		LightRefresh = 2,
		FullRefresh = 3,
		GoBackHome = 4,
		QuitGame = 5,
		ReLogin = 6,
	};
}
