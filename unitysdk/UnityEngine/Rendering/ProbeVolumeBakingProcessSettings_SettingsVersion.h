#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeBakingProcessSettings_SettingsVersion_TypeDefinitionIndex = 54530;

	enum class ProbeVolumeBakingProcessSettings_SettingsVersion : ::System::Int32
	{
		Initial = 0,
		ThreadedVirtualOffset = 1,
		Max = 2,
		Current = 1,
	};
}
