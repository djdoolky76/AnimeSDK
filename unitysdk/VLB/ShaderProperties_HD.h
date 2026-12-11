#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define VLB_SHADERPROPERTIES_HD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15348EA0)

namespace VLB
{
	inline static constexpr unsigned int ShaderProperties_HD_TypeDefinitionIndex = 59002;

	class ShaderProperties_HD : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_CookieProperties()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD0F0, 1);
		}
		static ::System::Int32* StaticGet_CameraForwardWS()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD0F4, 1);
		}
		static ::System::Int32* StaticGet_CookiePosAndScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD0F8, 1);
		}
		static ::System::Int32* StaticGet_CookieTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD0FC, 1);
		}
		static ::System::Int32* StaticGet_Jittering()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD100, 1);
		}
		static ::System::Int32* StaticGet_TransformScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD104, 1);
		}
		static ::System::Int32* StaticGet_SideSoftness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD108, 1);
		}
		static ::System::Int32* StaticGet_ShadowProps()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD10C, 1);
		}
		static ::System::Int32* StaticGet_CameraForwardOS()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD110, 1);
		}
		static ::System::Int32* StaticGet_ShadowDepthTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD114, 1);
		}
		static ::System::Int32* StaticGet_GlobalCameraBlendingDistance()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD118, 1);
		}
		static ::System::Int32* StaticGet_GlobalJitteringNoiseTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD11C, 1);
		}
		static ::System::Int32* StaticGet_Intensity()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_HD_TypeDefinitionIndex)->GetStaticField(0xD120, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_SHADERPROPERTIES_HD__CCTOR_OFFSET))();
		}
	};
}
