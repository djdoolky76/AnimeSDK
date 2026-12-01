#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ScreenEffectFieldHandleType_TypeDefinitionIndex = 88055;

	enum class ScreenEffectFieldHandleType : ::System::Int32
	{
		UseNewValue = 2,
		UseRuntimeProfileValue = 1,
		UseProfileDefaultValue = 0,
	};
}
