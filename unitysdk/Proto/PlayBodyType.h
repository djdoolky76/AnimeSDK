#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayBodyType_TypeDefinitionIndex = 27994;

	enum class PlayBodyType : ::System::Int32
	{
		PbMainBody = 0,
		PbBody = 1,
		PbHair = 2,
		PbEye = 3,
		PbHand = 4,
		PbFace = 5,
		PbLeg = 6,
		PbFoot = 7,
		PbMax = 8,
	};
}
