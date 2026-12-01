#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EMailState_TypeDefinitionIndex = 10528;

	enum class EMailState : ::System::Byte
	{
		Removed = 4,
		New = 0,
		Old = 1,
		Read = 2,
		Awarded = 3,
	};
}
