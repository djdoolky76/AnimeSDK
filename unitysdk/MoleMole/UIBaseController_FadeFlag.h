#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseController_FadeFlag_TypeDefinitionIndex = 60645;

	enum class UIBaseController_FadeFlag : ::System::Int32
	{
		Close = 2,
		Start = 1,
		None = 0,
		Other = 4,
		FadeIn = 5,
		FadeOut = 3,
	};
}
