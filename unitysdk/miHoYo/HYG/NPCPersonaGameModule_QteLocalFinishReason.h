#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_QteLocalFinishReason_TypeDefinitionIndex = 1853;

	enum class NPCPersonaGameModule_QteLocalFinishReason : ::System::UInt32
	{
		None = 0,
		Success = 1,
		WrongInput = 2,
		Exit = 3,
		Timeout = 4,
	};
}
