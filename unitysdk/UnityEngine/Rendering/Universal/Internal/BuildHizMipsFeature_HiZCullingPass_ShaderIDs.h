#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZCULLINGPASS_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA8B5C0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex = 3958;

	class BuildHizMipsFeature_HiZCullingPass_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_cameraPosWS()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7850, 1);
		}
		static ::System::Int32* StaticGet_invHiZNonJitteredVP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7854, 1);
		}
		static ::System::Int32* StaticGet_flickerResolveScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7858, 1);
		}
		static ::System::Int32* StaticGet_hiZNonJitteredVP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x785C, 1);
		}
		static ::System::Int32* StaticGet_cameraTextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7860, 1);
		}
		static ::System::Int32* StaticGet_AABBExtentTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7864, 1);
		}
		static ::System::Int32* StaticGet_AABBTextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7868, 1);
		}
		static ::System::Int32* StaticGet_hizAABBInfo()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x786C, 1);
		}
		static ::System::Int32* StaticGet_AABBCenterTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7870, 1);
		}
		static ::System::Int32* StaticGet_cameraHizTarget()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7874, 1);
		}
		static ::System::Int32* StaticGet_hizMipFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7878, 1);
		}
		static ::System::Int32* StaticGet_hizTextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZCullingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x787C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZCULLINGPASS_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
