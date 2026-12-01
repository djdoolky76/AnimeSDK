#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeLodManager_DistanceBand.h"

namespace UnityEngine::Rendering::Universal { class ReflectionProbeLodManager_ProbeEntry; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeLodManager_Candidate_TypeDefinitionIndex = 27961;

	struct alignas(8) ReflectionProbeLodManager_Candidate
	{
		::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_ProbeEntry* entry; // 0x10
		::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_DistanceBand distanceBand; // 0x18
		::System::Int32 importance; // 0x1C
		::System::Single distance; // 0x20
	};
}
