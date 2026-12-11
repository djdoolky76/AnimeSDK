#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System { class String; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeSceneData_SerializableBoundItem_TypeDefinitionIndex = 54558;

	struct alignas(8) ProbeVolumeSceneData_SerializableBoundItem
	{
		::System::String* sceneGUID; // 0x10
		::UnityEngine::Bounds bounds; // 0x18
	};
}
