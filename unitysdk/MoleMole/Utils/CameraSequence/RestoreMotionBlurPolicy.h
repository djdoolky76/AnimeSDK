#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Utils::CameraSequence
{
	inline static constexpr unsigned int RestoreMotionBlurPolicy_TypeDefinitionIndex = 91935;

	enum class RestoreMotionBlurPolicy : ::System::Int32
	{
		Inactive = 2,
		Restore = 0,
		Active = 1,
	};
}
