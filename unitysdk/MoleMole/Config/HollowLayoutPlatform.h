#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int HollowLayoutPlatform_TypeDefinitionIndex = 83071;

	enum class HollowLayoutPlatform : ::System::Int32
	{
		PC = 2,
		VirtualStick = 5,
		None = 0,
		Mobile = 1,
		MobileConsole = 4,
		Console = 3,
	};
}
