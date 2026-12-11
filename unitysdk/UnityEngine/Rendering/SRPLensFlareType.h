#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SRPLensFlareType_TypeDefinitionIndex = 54110;

	enum class SRPLensFlareType : ::System::Int32
	{
		Image = 0,
		Circle = 1,
		Polygon = 2,
	};
}
