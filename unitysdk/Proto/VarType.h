#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int VarType_TypeDefinitionIndex = 29355;

	enum class VarType : ::System::Int32
	{
		VarNone = 0,
		VarBool = 1,
		VarU32 = 2,
		VarI32 = 3,
		VarU64 = 4,
		VarI64 = 5,
		VarFloat = 6,
		VarDouble = 7,
	};
}
