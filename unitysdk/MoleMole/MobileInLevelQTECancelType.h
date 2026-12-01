#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int MobileInLevelQTECancelType_TypeDefinitionIndex = 58047;

	enum class MobileInLevelQTECancelType : ::System::Int32
	{
		None = 0,
		DoubleClick = 2,
		SingleClick = 3,
		NoCancel = 1,
	};
}
