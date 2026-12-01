#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EPlatformType_TypeDefinitionIndex = 12947;

	enum class EPlatformType : ::System::Int32
	{
		CloudMacOS = 13,
		WAP = 5,
		Unknown = 0,
		PC = 3,
		CloudIOS = 10,
		Xbox_PC = 29,
		IOS = 1,
		Android = 2,
		WEB = 4,
		Xbox_HELD = 30,
		CloudPC = 9,
		Sony = 6,
		PS5 = 11,
		EnumCount = 31,
		Xbox = 26,
		Nintendo = 7,
		MacOS = 12,
		CloudAndroid = 8,
	};
}
