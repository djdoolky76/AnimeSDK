#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CapturePass_PreviewType_TypeDefinitionIndex = 26980;

	enum class CapturePass_PreviewType : ::System::Int32
	{
		SkyBackground = 7,
		Effect = 6,
		Depth = 3,
		Light = 5,
		SkyCloud = 8,
		Normal = 1,
		BaseUV = 9,
		Albedo = 4,
		LayerId = 0,
		Position = 2,
	};
}
