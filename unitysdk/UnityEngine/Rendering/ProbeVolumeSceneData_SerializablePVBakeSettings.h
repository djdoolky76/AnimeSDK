#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBakingProcessSettings.h"

namespace System { class String; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeSceneData_SerializablePVBakeSettings_TypeDefinitionIndex = 54561;

	struct alignas(8) ProbeVolumeSceneData_SerializablePVBakeSettings
	{
		::System::String* sceneGUID; // 0x10
		::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings settings; // 0x18
	};
}
