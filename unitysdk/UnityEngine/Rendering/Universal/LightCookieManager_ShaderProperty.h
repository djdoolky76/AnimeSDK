#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SHADERPROPERTY__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D587A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightCookieManager_ShaderProperty_TypeDefinitionIndex = 47403;

	class LightCookieManager_ShaderProperty : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_additionalLightsLightTypeBuffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFB0, 1);
		}
		static ::System::Int32* StaticGet_additionalLightsWorldToLights()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFB4, 1);
		}
		static ::System::Int32* StaticGet_mainLightCookieTextureFormat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFB8, 1);
		}
		static ::System::Int32* StaticGet_mainLightWorldToLight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFBC, 1);
		}
		static ::System::Int32* StaticGet_additionalLightsCookieAtlasUVRects()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFC0, 1);
		}
		static ::System::Int32* StaticGet_additionalLightsCookieAtlasTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFC4, 1);
		}
		static ::System::Int32* StaticGet_additionalLightsWorldToLightBuffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFC8, 1);
		}
		static ::System::Int32* StaticGet_additionalLightsCookieAtlasUVRectBuffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFCC, 1);
		}
		static ::System::Int32* StaticGet_mainLightTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFD0, 1);
		}
		static ::System::Int32* StaticGet_additionalLightsCookieAtlasTextureFormat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFD4, 1);
		}
		static ::System::Int32* StaticGet_additionalLightsLightTypes()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFD8, 1);
		}
		static ::System::Int32* StaticGet_additionalLightsCookieEnableBits()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_ShaderProperty_TypeDefinitionIndex)->GetStaticField(0xAFDC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SHADERPROPERTY__CCTOR_OFFSET))();
		}
	};
}
