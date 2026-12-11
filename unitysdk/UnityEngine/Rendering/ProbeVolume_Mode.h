#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolume_Mode_TypeDefinitionIndex = 54131;

	enum class ProbeVolume_Mode : ::System::Int32
	{
		Global = 0,
		Scene = 1,
		Local = 2,
	};
}
