#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FrustmIntersectResult_TypeDefinitionIndex = 57878;

	enum class FrustmIntersectResult : ::System::Int32
	{
		Out = 0,
		In = 1,
		Partial = 2,
	};
}
