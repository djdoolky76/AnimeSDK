#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillColorComposite_TypeDefinitionIndex = 57963;

	enum class FillColorComposite : ::System::Int32
	{
		ForegroundReplace = 0,
		ForegroundMultiply = 1,
		BackgroundReplace = 2,
		Cutout = 3,
	};
}
