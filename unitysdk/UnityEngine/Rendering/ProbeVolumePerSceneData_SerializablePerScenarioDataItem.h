#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumePerSceneData_PerScenarioData.h"

namespace System { class String; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumePerSceneData_SerializablePerScenarioDataItem_TypeDefinitionIndex = 54167;

	struct alignas(8) ProbeVolumePerSceneData_SerializablePerScenarioDataItem
	{
		::System::String* scenario; // 0x10
		::UnityEngine::Rendering::ProbeVolumePerSceneData_PerScenarioData data; // 0x18
	};
}
