#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EPerformType_TypeDefinitionIndex = 10112;

	enum class EPerformType : ::System::Int16
	{
		PlotPlay = 0,
		Bubble = 2,
		None = -1,
		Dialog = 1,
		EnumCount = 3,
	};
}
