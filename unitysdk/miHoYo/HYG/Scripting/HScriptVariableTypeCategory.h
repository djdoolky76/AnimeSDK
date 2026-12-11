#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableTypeCategory_TypeDefinitionIndex = 20273;

	enum class HScriptVariableTypeCategory : ::System::Byte
	{
		Primitive = 0,
		BlittalbeStruct = 1,
		Interface = 2,
		Object = 3,
		Enum = 4,
		NonBlittableStruct = 5,
	};
}
