#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_HIZTESTINGRESOURCES_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D52F40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HiZCullingPersistentData_HiZTestingResources_ShaderIDs_TypeDefinitionIndex = 47386;

	class HiZCullingPersistentData_HiZTestingResources_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_cameraTextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HiZCullingPersistentData_HiZTestingResources_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAED0, 1);
		}
		static ::System::Int32* StaticGet_hizMipFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HiZCullingPersistentData_HiZTestingResources_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAED4, 1);
		}
		static ::System::Int32* StaticGet_hiZNonJitteredVP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HiZCullingPersistentData_HiZTestingResources_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAED8, 1);
		}
		static ::System::Int32* StaticGet_hizTextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HiZCullingPersistentData_HiZTestingResources_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAEDC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_HIZTESTINGRESOURCES_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
