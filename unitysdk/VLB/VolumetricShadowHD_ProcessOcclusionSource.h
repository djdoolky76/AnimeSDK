#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int VolumetricShadowHD_ProcessOcclusionSource_TypeDefinitionIndex = 59004;

	enum class VolumetricShadowHD_ProcessOcclusionSource : ::System::Int32
	{
		RenderLoop = 0,
		OnEnable = 1,
		EditorUpdate = 2,
		User = 3,
	};
}
