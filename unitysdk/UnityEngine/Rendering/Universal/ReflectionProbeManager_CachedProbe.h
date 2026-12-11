#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeManager_CachedProbe__dataIndices_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeManager_CachedProbe__levels_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeManager_CachedProbe__updateCounters_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Texture; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeManager_CachedProbe_TypeDefinitionIndex = 48098;

	struct alignas(8) ReflectionProbeManager_CachedProbe
	{
		::System::UInt32 updateCount; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Hash128 imageContentsHash; // 0x18
		::System::Int32 size; // 0x28
		::System::Int32 mipCount; // 0x2C
		::UnityEngine::Rendering::Universal::ReflectionProbeManager_CachedProbe__dataIndices_e__FixedBuffer dataIndices; // 0x30
		::UnityEngine::Rendering::Universal::ReflectionProbeManager_CachedProbe__levels_e__FixedBuffer levels; // 0x48
		::UnityEngine::Texture* texture; // 0x60
		::UnityEngine::Texture* textureHistory; // 0x68
		::UnityEngine::Rendering::Universal::ReflectionProbeManager_CachedProbe__updateCounters_e__FixedBuffer updateCounters; // 0x70
		::System::Single blendingFrames; // 0x88
		::System::Int32 maxUsableMipLevel; // 0x8C
		::System::Int32 lastUsed; // 0x90
		::UnityEngine::Vector4 hdrData; // 0x94
	};
}
