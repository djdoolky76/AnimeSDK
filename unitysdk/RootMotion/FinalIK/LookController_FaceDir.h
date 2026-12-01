#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int LookController_FaceDir_TypeDefinitionIndex = 37720;

	enum class LookController_FaceDir : ::System::Byte
	{
		Right = 2,
		None = 0,
		Left = 1,
	};
}
