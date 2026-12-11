#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_LuaOptionListArgType_TypeDefinitionIndex = 12235;

	enum class CsUIUtil_LuaOptionListArgType : ::System::Int32
	{
		intFunctionID = 0,
		npcID = 1,
		testID = 2,
	};
}
