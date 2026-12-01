#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUGrassBillboardRuntimeMode_TypeDefinitionIndex = 27625;

	enum class GPUGrassBillboardRuntimeMode : ::System::Int32
	{
		ProxyBillboard = 0,
		BothForDebug = 2,
		MergedMesh = 1,
	};
}
