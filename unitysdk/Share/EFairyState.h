#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EFairyState_TypeDefinitionIndex = 9437;

	enum class EFairyState : ::System::Byte
	{
		Close = 1,
		Unlock = 0,
		EnumCount = 2,
	};
}
