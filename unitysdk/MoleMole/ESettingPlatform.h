#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ESettingPlatform_TypeDefinitionIndex = 50424;

	enum class ESettingPlatform : ::System::Int32
	{
		Android = 3,
		IOS = 2,
		Demara = 6,
		Kid = 5,
		PC = 1,
		None = 0,
		PS5 = 4,
		ALL = 999,
	};
}
