#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeArrayManager_CachedProbe__updateCounters_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeArrayManager_ProbeAllocation.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CACHEDPROBE_GET_MIPCOUNT_OFFSET UNITYSDK_OFFSET(0x14ED0490)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeArrayManager_CachedProbe_TypeDefinitionIndex = 48307;

	struct alignas(8) ReflectionProbeArrayManager_CachedProbe
	{
		::System::UInt32 updateCount; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Hash128 imageContentsHash; // 0x18
		::System::Int32 size; // 0x28
		::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation allocation; // 0x2C
		::UnityEngine::Texture* texture; // 0x38
		::UnityEngine::Texture* textureHistory; // 0x40
		::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_CachedProbe__updateCounters_e__FixedBuffer updateCounters; // 0x48
		::System::Single blendingFrames; // 0x60
		::System::Int32 maxUsableMipLevel; // 0x64
		::System::Int32 lastUsed; // 0x68
		::UnityEngine::Vector4 hdrData; // 0x6C
		::UnityEngine::Vector4 cubemapRotationInv; // 0x7C
		::System::Boolean applyProbeRotation; // 0x8C
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation todAllocationB; // 0x90
		::System::Byte _padding2[0x4];
		::UnityEngine::Texture* todTextureB; // 0xA0
		::System::UInt32 todUpdateCountB; // 0xA8
		::UnityEngine::Vector4 todHDRDataB; // 0xAC
		::System::Int32 todPairA; // 0xBC
		::System::Int32 todPairB; // 0xC0
		::System::Single todBlend; // 0xC4

		::System::Int32 get_mipCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CACHEDPROBE_GET_MIPCOUNT_OFFSET))(this);
		}
	};
}
