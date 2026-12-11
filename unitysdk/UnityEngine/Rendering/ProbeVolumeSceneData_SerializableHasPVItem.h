#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeSceneData_SerializableHasPVItem_TypeDefinitionIndex = 54559;

	struct alignas(8) ProbeVolumeSceneData_SerializableHasPVItem
	{
		::System::String* sceneGUID; // 0x10
		::System::Boolean hasProbeVolumes; // 0x18
	};
}
