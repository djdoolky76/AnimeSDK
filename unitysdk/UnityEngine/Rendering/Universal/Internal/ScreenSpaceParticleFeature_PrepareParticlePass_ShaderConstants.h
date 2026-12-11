#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_PREPAREPARTICLEPASS_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D3A690)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_PREPAREPARTICLEPASS_SHADERCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3A680)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex = 47283;

	class ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__OutputWorldPosition()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF28, 1);
		}
		static ::System::Int32* StaticGet__BottomViewTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF2C, 1);
		}
		static ::System::Int32* StaticGet__SSP_InvVP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF30, 1);
		}
		static ::System::Int32* StaticGet__DownSampledSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF34, 1);
		}
		static ::System::Int32* StaticGet__BottomViewCameraHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF38, 1);
		}
		static ::System::Int32* StaticGet__BottomViewCulling()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF3C, 1);
		}
		static ::System::Int32* StaticGet__SSP_CamUp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF40, 1);
		}
		static ::System::Int32* StaticGet__SSP_CamForward()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF44, 1);
		}
		static ::System::Int32* StaticGet__BottomViewCameraNearFar()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF48, 1);
		}
		static ::System::Int32* StaticGet__BottomViewMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF4C, 1);
		}
		static ::System::Int32* StaticGet__BottomViewTexture_TexelSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF50, 1);
		}
		static ::System::Int32* StaticGet__SSP_CamPos()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF54, 1);
		}
		static ::System::Int32* StaticGet__InputCameraDepth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF58, 1);
		}
		static ::System::Int32* StaticGet__OutputCameraDepth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF5C, 1);
		}
		static ::System::Int32* StaticGet__SSP_CamRight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceParticleFeature_PrepareParticlePass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAF60, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_PREPAREPARTICLEPASS_SHADERCONSTANTS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_PREPAREPARTICLEPASS_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
