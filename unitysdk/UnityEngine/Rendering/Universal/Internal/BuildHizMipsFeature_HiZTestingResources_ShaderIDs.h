#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZTESTINGRESOURCES_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA87190)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_HiZTestingResources_ShaderIDs_TypeDefinitionIndex = 3952;

	class BuildHizMipsFeature_HiZTestingResources_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_cameraTextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZTestingResources_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7920, 1);
		}
		static ::System::Int32* StaticGet_hizTextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZTestingResources_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7924, 1);
		}
		static ::System::Int32* StaticGet_hiZNonJitteredVP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZTestingResources_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7928, 1);
		}
		static ::System::Int32* StaticGet_hizMipFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZTestingResources_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x792C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZTESTINGRESOURCES_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
