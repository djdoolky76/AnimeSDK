#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int ColorGamut_TypeDefinitionIndex = 52101;

	enum class ColorGamut : ::System::Int32
	{
		sRGB = 0,
		Rec709 = 1,
		Rec2020 = 2,
		DisplayP3 = 3,
		HDR10 = 4,
		DolbyHDR = 5,
		P3D65G22 = 6,
	};
}
