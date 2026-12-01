#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int MeshEmitVertex_TypeDefinitionIndex = 18518;

	struct alignas(4) MeshEmitVertex
	{
		::UnityEngine::Vector4 position; // 0x10
		::UnityEngine::Vector4 normal; // 0x20
		::UnityEngine::Vector2 uv; // 0x30
	};
}
