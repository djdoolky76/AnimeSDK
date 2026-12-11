#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_PROPERTIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E22070)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileDeferredShadingPass_Properties_TypeDefinitionIndex = 47884;

	class MobileDeferredShadingPass_Properties : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__IndirectDiffuseTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileDeferredShadingPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB8A0, 1);
		}
		static ::System::Int32* StaticGet__AdditionalLightsShadowmapTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileDeferredShadingPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB8A4, 1);
		}
		static ::System::Int32* StaticGet__MainLightShadowmapTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileDeferredShadingPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB8A8, 1);
		}
		static ::System::Int32* StaticGet__IndirectSpecularTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileDeferredShadingPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB8AC, 1);
		}
		static ::System::Int32* StaticGet__LightingPrePassTex1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileDeferredShadingPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB8B0, 1);
		}
		static ::System::Int32* StaticGet__ScreenSpaceShadowOcclusion()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileDeferredShadingPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB8B4, 1);
		}
		static ::System::Int32* StaticGet__LightingPrePassTex0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileDeferredShadingPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB8B8, 1);
		}
		static ::System::Int32* StaticGet__ScreenSpaceShadowLowResTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileDeferredShadingPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB8BC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_PROPERTIES__CCTOR_OFFSET))();
		}
	};
}
