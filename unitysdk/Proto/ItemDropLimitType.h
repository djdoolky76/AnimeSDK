#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemDropLimitType_TypeDefinitionIndex = 36229;

	enum class ItemDropLimitType : ::System::Int32
	{
		DropLimitTypeNone = 0,
		DropLimitTypeForever = 1,
		DropLimitTypeDaily = 2,
		DropLimitTypeWeekly = 3,
	};
}
