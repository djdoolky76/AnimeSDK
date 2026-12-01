#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int EUILayoutPlatform_TypeDefinitionIndex = 54409;

	enum class EUILayoutPlatform : ::System::Int32
	{
		Mobile = 1,
		None = 0,
		Console = 3,
		MobileConsole = 4,
		PC = 2,
	};
}
