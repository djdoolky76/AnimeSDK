#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScanType_TypeDefinitionIndex = 27660;

	enum class ScanType : ::System::Int32
	{
		RadialFromCustom = 3,
		RadialFromAvatar = 2,
		RadialFromCamera = 1,
		Linear = 0,
	};
}
