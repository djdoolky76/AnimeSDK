#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofFocalLengthSource_TypeDefinitionIndex = 27990;

	enum class DiaphragmDofFocalLengthSource : ::System::Int32
	{
		Volume = 1,
		CameraFov = 0,
	};
}
