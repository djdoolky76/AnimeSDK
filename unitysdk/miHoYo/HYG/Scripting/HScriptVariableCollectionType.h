#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableCollectionType_TypeDefinitionIndex = 1098;

	enum class HScriptVariableCollectionType : ::System::Int32
	{
		Single = 0,
		Array = 1,
		Set = 2,
		Map = 3,
	};
}
