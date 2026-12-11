#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BagChangedType_TypeDefinitionIndex = 28146;

	enum class BagChangedType : ::System::Int32
	{
		Delete = 0,
		Add = 1,
		Change = 2,
	};
}
