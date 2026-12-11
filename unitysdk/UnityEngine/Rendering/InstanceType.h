#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int InstanceType_TypeDefinitionIndex = 15298;

	enum class InstanceType : ::System::Int32
	{
		MeshRenderer = 0,
		SpeedTree = 1,
		Count = 2,
		LODGroup = 0,
	};
}
