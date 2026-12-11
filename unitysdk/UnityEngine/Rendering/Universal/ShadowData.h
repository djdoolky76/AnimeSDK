#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowFilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowQuality.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWDATA_GET_UPSAMPLESCREENSPACESHADOWINDEFERRED_OFFSET UNITYSDK_OFFSET(0x14D93D70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowData_TypeDefinitionIndex = 47554;

	struct alignas(8) ShadowData
	{
		::System::Boolean supportsMainLightShadows; // 0x10
		::System::Boolean mainLightShadowsEnabled; // 0x11
		::System::Boolean requestPerObjectShadows; // 0x12
		::System::Boolean perObjectShadowResolveReady; // 0x13
		::System::Boolean screenSpaceShadowUpsampleInDeferredRequested; // 0x14
		::System::Boolean deferredShadingSupportsScreenSpaceShadowUpsample; // 0x15
		::System::Boolean requiresScreenSpaceShadowResolve; // 0x16
		::System::Byte _padding0[0x1];
		::System::Int32 mainLightShadowmapWidth; // 0x18
		::System::Int32 mainLightShadowmapHeight; // 0x1C
		::System::Int32 mainLightShadowCascadesCount; // 0x20
		::UnityEngine::Vector3 mainLightShadowCascadesSplit; // 0x24
		::System::Single mainLightShadowCascadeBorder; // 0x30
		::System::Boolean supportsAdditionalLightShadows; // 0x34
		::System::Boolean additionalLightShadowsEnabled; // 0x35
		::System::Byte _padding1[0x2];
		::System::Single additionalLightsShadowDistance; // 0x38
		::System::Int32 additionalLightsShadowmapWidth; // 0x3C
		::System::Int32 additionalLightsShadowmapHeight; // 0x40
		::System::Single perObjectShadowDistance; // 0x44
		::System::Int32 perObjectShadowmapWidth; // 0x48
		::System::Int32 perObjectShadowmapHeight; // 0x4C
		::System::Int32 perObjectShadowEntityWidth; // 0x50
		::System::Int32 perObjectShadowEntityHeight; // 0x54
		::System::Boolean supportsSoftShadows; // 0x58
		::System::Byte _padding2[0x3];
		::UnityEngine::Rendering::Universal::SoftShadowFilter softShadowFilter; // 0x5C
		::UnityEngine::Rendering::Universal::SoftShadowQuality softShadowQuality; // 0x60
		::UnityEngine::Rendering::Universal::SoftShadowQuality additionalLightSoftShadowQuality; // 0x64
		::System::Single pcssSearchRadius; // 0x68
		::System::Single pcssFilterRadius; // 0x6C
		::System::Single pcssTransitionDistance; // 0x70
		::System::Single pcssPerObjectShadowFilterRadiusScale; // 0x74
		::System::Int32 shadowmapDepthBufferBits; // 0x78
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* bias; // 0x80
		::System::Collections::Generic::List_1<::System::Int32>* resolution; // 0x88
		::System::Boolean isKeywordAdditionalLightShadowsEnabled; // 0x90
		::System::Boolean isKeywordSoftShadowsEnabled; // 0x91

		::System::Boolean get_upsampleScreenSpaceShadowInDeferred()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWDATA_GET_UPSAMPLESCREENSPACESHADOWINDEFERRED_OFFSET))(this);
		}
	};
}
