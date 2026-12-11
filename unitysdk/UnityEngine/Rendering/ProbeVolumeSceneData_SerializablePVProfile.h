#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class ProbeReferenceVolumeProfile; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeSceneData_SerializablePVProfile_TypeDefinitionIndex = 54560;

	struct alignas(8) ProbeVolumeSceneData_SerializablePVProfile
	{
		::System::String* sceneGUID; // 0x10
		::UnityEngine::Rendering::ProbeReferenceVolumeProfile* profile; // 0x18
	};
}
