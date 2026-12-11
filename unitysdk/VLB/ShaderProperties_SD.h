#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define VLB_SHADERPROPERTIES_SD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15348D00)

namespace VLB
{
	inline static constexpr unsigned int ShaderProperties_SD_TypeDefinitionIndex = 59001;

	class ShaderProperties_SD : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_DynamicOcclusionDepthProps()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD124, 1);
		}
		static ::System::Int32* StaticGet_AlphaOutside()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD128, 1);
		}
		static ::System::Int32* StaticGet_CameraParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD12C, 1);
		}
		static ::System::Int32* StaticGet_DynamicOcclusionClippingPlaneWS()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD130, 1);
		}
		static ::System::Int32* StaticGet_AdditionalClippingPlaneWS()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD134, 1);
		}
		static ::System::Int32* StaticGet_AlphaInside()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD138, 1);
		}
		static ::System::Int32* StaticGet_DepthBlendDistance()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD13C, 1);
		}
		static ::System::Int32* StaticGet_FresnelPow()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD140, 1);
		}
		static ::System::Int32* StaticGet_ConeSlopeCosSin()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD144, 1);
		}
		static ::System::Int32* StaticGet_FadeOutFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD148, 1);
		}
		static ::System::Int32* StaticGet_TiltVector()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD14C, 1);
		}
		static ::System::Int32* StaticGet_GlareFrontal()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD150, 1);
		}
		static ::System::Int32* StaticGet_DynamicOcclusionClippingPlaneProps()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD154, 1);
		}
		static ::System::Int32* StaticGet_DrawCap()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD158, 1);
		}
		static ::System::Int32* StaticGet_AttenuationLerpLinearQuad()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD15C, 1);
		}
		static ::System::Int32* StaticGet_LocalForwardDirection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD160, 1);
		}
		static ::System::Int32* StaticGet_DistanceCamClipping()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD164, 1);
		}
		static ::System::Int32* StaticGet_DynamicOcclusionDepthTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD168, 1);
		}
		static ::System::Int32* StaticGet_GlareBehind()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_SD_TypeDefinitionIndex)->GetStaticField(0xD16C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_SHADERPROPERTIES_SD__CCTOR_OFFSET))();
		}
	};
}
