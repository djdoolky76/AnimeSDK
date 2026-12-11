#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal { class DecalCachedChunk; }
namespace UnityEngine::Rendering::Universal { class DecalCulledChunk; }
namespace UnityEngine::Rendering::Universal { class DecalDrawCallChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityChunk; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalEntityManager_CombinedChunks_TypeDefinitionIndex = 47536;

	struct alignas(8) DecalEntityManager_CombinedChunks
	{
		::UnityEngine::Rendering::Universal::DecalEntityChunk* entityChunk; // 0x10
		::UnityEngine::Rendering::Universal::DecalCachedChunk* cachedChunk; // 0x18
		::UnityEngine::Rendering::Universal::DecalCulledChunk* culledChunk; // 0x20
		::UnityEngine::Rendering::Universal::DecalDrawCallChunk* drawCallChunk; // 0x28
		::System::Int32 previousChunkIndex; // 0x30
		::System::Boolean valid; // 0x34
	};
}
