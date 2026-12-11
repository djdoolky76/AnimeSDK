#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPASS_PROPERTIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E30720)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DeferredPass_Properties_TypeDefinitionIndex = 47935;

	class DeferredPass_Properties : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__AdditionalLightsShadowmapTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DeferredPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB350, 1);
		}
		static ::System::Int32* StaticGet__MainLightShadowmapTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DeferredPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB354, 1);
		}
		static ::System::Int32* StaticGet__IndirectSpecularTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DeferredPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB358, 1);
		}
		static ::System::Int32* StaticGet__LightingPrePassTex1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DeferredPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB35C, 1);
		}
		static ::System::Int32* StaticGet__LightingPrePassTex0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DeferredPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB360, 1);
		}
		static ::System::Int32* StaticGet__IndirectDiffuseTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DeferredPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB364, 1);
		}
		static ::System::Int32* StaticGet__ScreenSpaceShadowOcclusion()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DeferredPass_Properties_TypeDefinitionIndex)->GetStaticField(0xB368, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPASS_PROPERTIES__CCTOR_OFFSET))();
		}
	};
}
