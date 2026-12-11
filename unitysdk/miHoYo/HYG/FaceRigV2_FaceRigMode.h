#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceRigV2_FaceRigMode_TypeDefinitionIndex = 6576;

	enum class FaceRigV2_FaceRigMode : ::System::Int32
	{
		InEditor = 0,
		InGameEntity = 1,
		InGameNonEntity = 2,
	};
}
