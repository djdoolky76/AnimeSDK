#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIChatWindowWidgetController_DataRefreshType_TypeDefinitionIndex = 43794;

	enum class UIChatWindowWidgetController_DataRefreshType : ::System::Int32
	{
		Nothing = 4,
		New = 2,
		All = 7,
		None = 0,
		History = 1,
	};
}
