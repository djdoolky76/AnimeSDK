#pragma once
#include "unitysdk/unitysdk.h"

namespace FluffyUnderware::Curvy
{
	inline static constexpr unsigned int CurvyControlPointEventArgs_ModeEnum_TypeDefinitionIndex = 38626;

	enum class CurvyControlPointEventArgs_ModeEnum : ::System::Int32
	{
		AddBefore = 1,
		Delete = 3,
		None = 0,
		AddAfter = 2,
	};
}
