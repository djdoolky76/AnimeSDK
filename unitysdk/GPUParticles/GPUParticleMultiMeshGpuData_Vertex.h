#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMultiMeshGpuData_Vertex_TypeDefinitionIndex = 18527;

	struct alignas(4) GPUParticleMultiMeshGpuData_Vertex
	{
		::UnityEngine::Vector4 position; // 0x10
		::UnityEngine::Vector4 normal; // 0x20
		::UnityEngine::Vector4 uv; // 0x30
	};
}
