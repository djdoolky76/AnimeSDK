#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Hash128.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_BATCHRENDERERGROUP_CHUNKKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15081450)
#define UNITYENGINE_RENDERING_BATCHRENDERERGROUP_CHUNKKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x15081430)
#define UNITYENGINE_RENDERING_BATCHRENDERERGROUP_CHUNKKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150814B0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchRendererGroup_ChunkKey_TypeDefinitionIndex = 52606;

	struct alignas(4) BatchRendererGroup_ChunkKey
	{
		::UnityEngine::Hash128 hash; // 0x10

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::BatchRendererGroup_ChunkKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::BatchRendererGroup_ChunkKey))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUP_CHUNKKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUP_CHUNKKEY_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUP_CHUNKKEY_GETHASHCODE_OFFSET))(this);
		}
	};
}
