#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGCBDATA_GETSHADERID_OFFSET UNITYSDK_OFFSET(0x14D93200)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGCBDATA_GET_REFLECTIONPROBESDATAOFFSET_OFFSET UNITYSDK_OFFSET(0x14D931E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGCBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14D931B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGCBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D93230)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int LightingCBData_TypeDefinitionIndex = 47548;

	struct alignas(8) LightingCBData
	{
		static ::System::Int32* StaticGet_ShaderID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightingCBData_TypeDefinitionIndex)->GetStaticField(0xB558, 1);
		}
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_tiles; // 0x10
		::UnityEngine::Vector4 lighting_mainLightPosition; // 0x18
		::UnityEngine::Vector4 lighting_mainLightColor; // 0x28
		::UnityEngine::Vector4 lighting_params0; // 0x38
		::UnityEngine::Vector4 lighting_fpParams0; // 0x48
		::UnityEngine::Vector4 lighting_fpParams1; // 0x58
		::UnityEngine::Vector4 lighting_fpParams2; // 0x68
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_zBins; // 0x78
		::Il2CppArray<::UnityEngine::Vector4>* lighting_additionalLightsPosition; // 0x80
		::Il2CppArray<::UnityEngine::Vector4>* lighting_additionalLightsColor; // 0x88
		::Il2CppArray<::UnityEngine::Vector4>* lighting_additionalLightsCustomData0; // 0x90
		::Il2CppArray<::UnityEngine::Vector4>* lighting_additionalLightsAttenuation; // 0x98
		::Il2CppArray<::UnityEngine::Vector4>* lighting_additionalLightsSpotDir; // 0xA0
		::UnityEngine::Vector4 lighting_urp_reflProbes_params; // 0xA8
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_reflProbes_boxMax; // 0xB8
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_reflProbes_boxMin; // 0xC0
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_reflProbes_probePosition; // 0xC8
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_reflProbes_mipScaleOffset; // 0xD0
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_reflProbes_scaleOffset; // 0xD8
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_reflProbes_arrayIndex; // 0xE0
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_reflProbes_todParams; // 0xE8
		::Il2CppArray<::UnityEngine::Vector4>* lighting_urp_reflProbes_todScaleOffset; // 0xF0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGCBDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGCBDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Int32 GetShaderID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGCBDATA_GETSHADERID_OFFSET))(this);
		}

		static ::System::Int32 get_ReflectionProbesDataOffset()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGCBDATA_GET_REFLECTIONPROBESDATAOFFSET_OFFSET))();
		}
	};
}
