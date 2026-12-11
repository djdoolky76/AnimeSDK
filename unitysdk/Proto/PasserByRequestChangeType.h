#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestChangeType_TypeDefinitionIndex = 39048;

	enum class PasserByRequestChangeType : ::System::Int32
	{
		None = 0,
		Add = 1,
		Remove = 2,
		Change = 3,
	};
}
