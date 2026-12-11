#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EFBC70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex = 48378;

	class ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_ViewMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1B8, 1);
		}
		static ::System::Int32* StaticGet_Test()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1BC, 1);
		}
		static ::System::Int32* StaticGet_WaterSSRHistoryParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1C0, 1);
		}
		static ::System::Int32* StaticGet_GBufferRoughness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1C4, 1);
		}
		static ::System::Int32* StaticGet_Noise()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1C8, 1);
		}
		static ::System::Int32* StaticGet_ScreenSpaceProjectionMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1CC, 1);
		}
		static ::System::Int32* StaticGet_GBufferNormal()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1D0, 1);
		}
		static ::System::Int32* StaticGet_MainTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1D4, 1);
		}
		static ::System::Int32* StaticGet_InverseViewMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1D8, 1);
		}
		static ::System::Int32* StaticGet_Params3()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1DC, 1);
		}
		static ::System::Int32* StaticGet_UseColorHistory()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1E0, 1);
		}
		static ::System::Int32* StaticGet_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1E4, 1);
		}
		static ::System::Int32* StaticGet_Params2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xC1E8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
