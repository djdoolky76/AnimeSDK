#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneLockTarget_TargetType_TypeDefinitionIndex = 44716;

	enum class AnimatorZoneLockTarget_TargetType : ::System::Int32
	{
		Target = 0,
		CustomPosRot = 2,
		GuideTargetPosition = 1,
	};
}
