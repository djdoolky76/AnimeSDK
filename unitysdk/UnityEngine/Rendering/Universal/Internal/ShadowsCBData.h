#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWSCBDATA_GETSHADERID_OFFSET UNITYSDK_OFFSET(0x14E41D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWSCBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14E41CD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWSCBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E41CB0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ShadowsCBData_TypeDefinitionIndex = 47960;

	struct alignas(8) ShadowsCBData
	{
		static ::System::Int32* StaticGet_ShaderID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowsCBData_TypeDefinitionIndex)->GetStaticField(0xB3B4, 1);
		}
		::Il2CppArray<::UnityEngine::Matrix4x4>* shadows_mainLightWorldToShadow; // 0x10
		::UnityEngine::Vector4 shadows_cascadeShadowSplitSpheres0; // 0x18
		::UnityEngine::Vector4 shadows_cascadeShadowSplitSpheres1; // 0x28
		::UnityEngine::Vector4 shadows_cascadeShadowSplitSpheres2; // 0x38
		::UnityEngine::Vector4 shadows_cascadeShadowSplitSpheres3; // 0x48
		::UnityEngine::Vector4 shadows_cascadeShadowSplitSphereRadii; // 0x58
		::Il2CppArray<::UnityEngine::Vector4>* shadows_cascadeShadowParamsArray; // 0x68
		::Il2CppArray<::UnityEngine::Vector4>* shadows_cascadeShadowBiases; // 0x70
		::Il2CppArray<::UnityEngine::Vector4>* shadows_pcssParamsArray; // 0x78
		::UnityEngine::Vector4 shadows_pcssParams0; // 0x80
		::UnityEngine::Vector4 shadows_pcssParams1; // 0x90
		::UnityEngine::Vector4 shadows_shadowParams; // 0xA0
		::UnityEngine::Vector4 shadows_mainLightShadowOffset0; // 0xB0
		::UnityEngine::Vector4 shadows_mainLightShadowOffset1; // 0xC0
		::UnityEngine::Vector4 shadows_mainLightShadowParams; // 0xD0
		::UnityEngine::Vector4 shadows_mainLightShadowmapSize; // 0xE0
		::UnityEngine::Vector4 shadows_additionalShadowOffset0; // 0xF0
		::UnityEngine::Vector4 shadows_additionalShadowOffset1; // 0x100
		::UnityEngine::Vector4 shadows_additionalShadowFadeParams; // 0x110
		::UnityEngine::Vector4 shadows_additionalShadowmapSize; // 0x120
		::Il2CppArray<::UnityEngine::Vector4>* shadows_additionalShadowParams; // 0x130
		::Il2CppArray<::UnityEngine::Matrix4x4>* shadows_additionalLightsWorldToShadow; // 0x138

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWSCBDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWSCBDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Int32 GetShaderID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHADOWSCBDATA_GETSHADERID_OFFSET))(this);
		}
	};
}
