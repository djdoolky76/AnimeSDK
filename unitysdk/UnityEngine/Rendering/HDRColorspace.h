#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HDRColorspace_TypeDefinitionIndex = 54555;

	enum class HDRColorspace : ::System::Int32
	{
		Rec709 = 0,
		Rec2020 = 1,
		P3D65 = 2,
	};
}
