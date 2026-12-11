#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBlendingTextureMemoryBudget.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeSHBands.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeTextureMemoryBudget.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering { class ProbeVolumeSceneData; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeSystemParameters_TypeDefinitionIndex = 54350;

	struct alignas(8) ProbeVolumeSystemParameters
	{
		::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget memoryBudget; // 0x10
		::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget blendingMemoryBudget; // 0x14
		::UnityEngine::Mesh* probeDebugMesh; // 0x18
		::UnityEngine::Shader* probeDebugShader; // 0x20
		::UnityEngine::Mesh* offsetDebugMesh; // 0x28
		::UnityEngine::Shader* offsetDebugShader; // 0x30
		::UnityEngine::ComputeShader* scenarioBlendingShader; // 0x38
		::UnityEngine::Rendering::ProbeVolumeSceneData* sceneData; // 0x40
		::UnityEngine::Rendering::ProbeVolumeSHBands shBands; // 0x48
		::System::Boolean supportsRuntimeDebug; // 0x4C
		::System::Boolean supportStreaming; // 0x4D
	};
}
