#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int HitAnimDirectionType_TypeDefinitionIndex = 90369;

	enum class HitAnimDirectionType : ::System::Int32
	{
		HitLeft = 2,
		HitRight = 3,
		HitDown = 1,
		HitUp = 0,
	};
}
