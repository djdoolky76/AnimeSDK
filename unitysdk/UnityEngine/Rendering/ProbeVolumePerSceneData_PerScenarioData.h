#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class TextAsset; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumePerSceneData_PerScenarioData_TypeDefinitionIndex = 54166;

	struct alignas(8) ProbeVolumePerSceneData_PerScenarioData
	{
		::System::Int32 sceneHash; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::TextAsset* cellDataAsset; // 0x18
		::UnityEngine::TextAsset* cellOptionalDataAsset; // 0x20
	};
}
