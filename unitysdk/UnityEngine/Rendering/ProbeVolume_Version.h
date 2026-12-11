#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolume_Version_TypeDefinitionIndex = 54132;

	enum class ProbeVolume_Version : ::System::Int32
	{
		Initial = 0,
		LocalMode = 1,
		Count = 2,
	};
}
