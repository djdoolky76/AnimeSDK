#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int AIMoveTargetType_TypeDefinitionIndex = 47252;

	enum class AIMoveTargetType : ::System::Int32
	{
		GroupPoint = 8,
		GuideTargetPosition = 4,
		Self = 3,
		Custom = 5,
		Camera = 6,
		LocalAvatar = 2,
		LockTarget = 0,
		AnchorTarget = 1,
		SavePoint = 10,
		SelfBornPosition = 7,
		FloorPoint = 9,
	};
}
